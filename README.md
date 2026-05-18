# 3D Printing Cost Calculator

This is my first project in C++, written while going through the learncpp.com tutorial (up to lesson 1.8). It is a simple console application designed to estimate the final selling price for a 3D printed model based on material costs, production time, and power usage.

## Features
The program takes user inputs and calculates the final price using basic arithmetic operations. It factors in:
- Print duration in hours
- Filament cost per kilogram and the weight used for the specific print
- Fixed hourly rates for machine depreciation and labor (set to 0.20 EUR/hour)
- Fixed electricity costs (set to 0.20 EUR/hour)
- Desired profit margin percentage

## Implementation Details
Since this was built using only the fundamentals covered in the first chapter of the course, the program executes sequentially from top to bottom without using loops or conditional logic. 
- Handles user input and output using std::cin and std::cout
- Uses the double data type to ensure precise decimal calculations for costs and weights
- Implements brace initialization `{}` for variables
- Relies on operator precedence to handle the multi-step calculation in a single expression

## Future Plans
Once I advance further in the C++ course, I plan to improve this project by:
- Adding conditional statements (if/else) to handle invalid inputs or negative numbers
- Refactoring the calculation logic into separate functions
- Formatting the output to round prices cleanly to two decimal places
