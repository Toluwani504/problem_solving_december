
#include <stdio.h>
#include <stdlib.h>

// Function to convert watts to kilowatts
float watts_to_kilowatts(float watts)
{
    return watts / 1000.0;
}

// Function to convert minutes to hours
float minutes_to_hours(float minutes)
{
    return minutes / 60.0;
}

// Function to calculate energy
float energy(float power, float time)
{
    return power * time;
}

// Function to calculate cost
float calculate_cost(float energy, float tariff)
{
    return energy * tariff;
}

// Function to calculate monthly cost
float monthly_cost(float daily_cost)
{
    return daily_cost * 30;
}

int main()
{

    // declearing variable for user input
    int user_input;

    // collecting user input
    printf("Please Enter The Number Of Equipment Used Today: ");
    scanf("%d", &user_input);

    // Arrays for collecting user information
    char names[user_input][100];
    float power_ratings[user_input];
    float time[user_input];

    // Arrays for converted values
    float converted_watts[user_input];
    float converted_time[user_input];

    // Arrays for calculated values
    float energies[user_input];
    float costs[user_input];

    // Collecting equipment information
    for (int i = 0; i < user_input; i++)
    {

        printf("Enter Name Of Equipment %d: ", i + 1);
        scanf(" %99[^\n]", names[i]);

        printf("Enter Power Rating (Watts): ");
        scanf("%f", &power_ratings[i]);

        printf("Enter Time Used (Minutes): ");
        scanf("%f", &time[i]);
    }

    float local_tariff;

    printf("Enter Local Tariff (Naira/KWh): ");
    scanf("%f", &local_tariff);

    // Converting watts and minutes
    for (int i = 0; i < user_input; i++)
    {

        converted_watts[i] =
            watts_to_kilowatts(power_ratings[i]);

        converted_time[i] =
            minutes_to_hours(time[i]);
    }

    // Calculating energy
    for (int i = 0; i < user_input; i++)
    {

        energies[i] =
            energy(converted_watts[i], converted_time[i]);
    }

    // Calculating costs
    for (int i = 0; i < user_input; i++)
    {

        costs[i] =
            calculate_cost(energies[i], local_tariff);
    }

    // Calculating total daily cost
    float total_daily_cost = 0;

    for (int i = 0; i < user_input; i++)
    {
        total_daily_cost += costs[i];
    }

    // Asking whether the user wants a breakdown
    int user_choice;

    printf("\nWould you like to see the breakdown?\n");
    printf("Enter 1 for Yes or 0 for No: ");
    scanf("%d", &user_choice);

    if (user_choice == 1)
    {

        printf("\nENERGY CONSUMED BY EACH EQUIPMENT TODAY\n");

        for (int i = 0; i < user_input; i++)
        {
            printf("%s: %.2f kWh\n",
                   names[i], energies[i]);
        }

        printf("\nCOST OF EACH EQUIPMENT TODAY\n");

        for (int i = 0; i < user_input; i++)
        {
            printf("%s: %.2f Naira\n",
                   names[i], costs[i]);
        }

        printf("\nTotal Daily Cost: %.2f Naira\n",
               total_daily_cost);

        printf("Estimated Monthly Cost: %.2f Naira\n",
               monthly_cost(total_daily_cost));
    }

    else if (user_choice == 0)
    {
        printf("Program ended.\n");
    }

    else
    {
        printf("Invalid Input.\n");
    }

    return 0;
}
