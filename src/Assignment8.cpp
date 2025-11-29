/**
 * @file Assignment8.cpp
 * @brief Help us to learn corrective manintence and C++; this program calulates the following: average of 10 20 and 30, the Sum of positive even numbers <= 6, and if -5 is a positive number
 * Inputs: N/A
 * Outputs: Output to the console
 * Collaborators/Outside sources: N/A
 * @author Jack Williamson
 * @date 2025-11-29
 */
#include <iostream>

int main() {
    int num1 = 10; // init num1 to 10
    int num2 = 20; // init num2 to 20
    int num3 = 30; // init num3 to 30
    // sum the numbers up and divide by 3 to find the average; use a double since this can be a decimal number
    //D double average = (num1 + num2 + num3) / 3;
    double average = (num1 + num2 + num3) / 3.0; //A divide by a double not an int so it doesn't round
    std::cout << "Average: " << average << std::endl; // print out the average to the console

    int sum_even = 0; // variable that will store the sum; init to 0
    // loop for all values from 0-6 inclusive
    //D for (int i = 0; i <= 5; i++) {
    for (int i = 0; i <= 6; i++) { //A need to loop up to 6 not 5 to get all "positive even numbers <= 6"
        if (i % 2 == 0) { // if number is even; i.e. when divided by 2 it has no remainder
            sum_even += i; // sum this number with the previous sum
        }
    }
    std::cout << "Sum of positive even numbers <= 6: " << sum_even << std::endl;

    int value = -5; // init value to -5
    // check if value is positive; i.e. values is greater than 0
    //D if (value > 0 || value == 0) {
    if (value > 0) { //A 0 is not positive so it should not lead to an output of being " is positive."
        std::cout << value << " is positive." << std::endl; // if it is positive then print that
    } else {
        std::cout << value << " is not positive." << std::endl; // if it is not positive then print that
    }

    return 0; // return 0 to indicate a success
}