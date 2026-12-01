# DECEMBER PROBLEM SOLVING 
# Exercise 2...

# what i am to do in this exercise is to find the second largest number in a given list


#function to solve the problem
def second_largest_number(numbers):
    
    #first thought process is to find the largest number first
    largest_number = None
    for number in numbers:
        if largest_number is None or number > largest_number:
            largest_number = number

    #and then we find the second largest by comparing it to the largest and to other numbers in the list
    second_largest = None
    for number in numbers:
        if number != largest_number and (second_largest is None or number > second_largest):
            second_largest = number

    print(second_largest)



nu = [10, 20, 30, 30, 40, 40]

second_largest_number(nu)