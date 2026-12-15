# cis165-lab9

Program Plan

Create a named integer constant called SENTINEL with a value of -99.

Create integer variables called number, largest and smallest.

Ask the user to enter a series of integers, using -99 to end the series.

Read the first integer and check whether it is the sentinel.

If the first integer is -99, display a message stating that no data values were entered and end the program.

Otherwise, initialise largest and smallest using the first integer.

Use a while loop to continue reading integers until the sentinel is entered.

Compare each new integer with the current largest and smallest values.

Update largest if the new integer is greater than the current largest value.

Update smallest if the new integer is less than the current smallest value.

Exclude the sentinel from all minimum and maximum comparisons.

Display the largest and smallest values after the loop ends.

Test positive numbers, negative numbers, a single value, zero, an empty series and a mixture of different values.

Expected Results

Test 1: Positive Values

Inputs: 8, 3, 12, -99

The smallest data value is 3 and the largest data value is 12.

Expected output:

Largest: 12

Smallest: 3

Test 2: Negative Values

Inputs: -8, -3, -12, -99

The smallest data value is -12 and the largest data value is -3. The sentinel of -99 is not included.

Expected output:

Largest: -3

Smallest: -12

Test 3: Single Value

Inputs: 5, -99

Since only one data value is entered, it is both the largest and smallest value.

Expected output:

Largest: 5

Smallest: 5

Test 4: Zero Values

Inputs: 0, 0, -99

Both data values are zero.

Expected output:

Largest: 0

Smallest: 0

Test 5: Empty Series

Input: -99

The first value is the sentinel, meaning no data values were entered.

Expected output:

No data values were entered.

Test 6: Additional Series

Inputs: 4, -120, 0, 15, 15, -99

The smallest data value is -120 and the largest data value is 15.

Expected output:

Largest: 15

Smallest: -120

This additional test checks whether the program correctly handles positive numbers, negative numbers, zero and repeated values in the same series. It also checks that numbers smaller than -99 are accepted as valid data and that only the exact sentinel value ends the loop.

Testing Results

Program/test

Inputs

Expected result

Actual result (AI-assisted testing)

Match or correction

Positive values

8, 3, 12, -99

Smallest: 3; Largest: 12

Smallest: 3; Largest: 12

Match

Negative values

-8, -3, -12, -99

Smallest: -12; Largest: -3

Smallest: -12; Largest: -3

Match

Single value

5, -99

Smallest: 5; Largest: 5

Smallest: 5; Largest: 5

Match

Zero values

0, 0, -99

Smallest: 0; Largest: 0

Smallest: 0; Largest: 0

Match

Empty series

-99

No data values were entered.

No data values were entered.

Match

Additional series

4, -120, 0, 15, 15, -99

Smallest: -120; Largest: 15

Smallest: -120; Largest: 15

Match

Final Testing

During AI-assisted testing, the program was compiled using C++17 with the -Wall and -Wextra compiler options. All six tests matched the expected results, and no compiler warnings were produced.

No temporary changes to the source code were required because the test values were entered when running the program. The final source file was recompiled, and the assigned positive-value test was repeated successfully.


Code Explanations

1. Trace one series through the loop, showing when the extrema are initialised and updated.

Using the series 8, 3, 12, -99:

Input

Smallest

Largest

Explanation

8

8

8

Both variables are initialised using the first data value.

3

3

8

Since 3 is smaller than 8, the smallest value is updated.

12

3

12

Since 12 is larger than 8, the largest value is updated.

-99

3

12

The sentinel ends the loop without updating either variable.

The final smallest value is 3 and the final largest value is 12.

2. How does your code keep -99 out of the calculations?

The program uses a named constant called SENTINEL with a value of -99. Before initialising the largest and smallest variables, the program checks whether the first input is the sentinel.

The while loop only processes values that are not equal to the sentinel. When -99 is entered, the loop condition becomes false and the program displays the results without including -99 in the comparisons.

3. Why is initialising both extrema to zero incorrect for some series?

Initialising both variables to zero could produce incorrect results because zero might not have been entered by the user.

For example, if the user enters 8, 3 and 12, the smallest value would incorrectly remain zero because none of the entered numbers are smaller than zero.

Similarly, if all the entered values are negative, the largest value could incorrectly remain zero.

Initialising both variables using the first actual data value prevents these problems and ensures that the largest and smallest values come from the user's inputs.

4. How do you distinguish an empty series from a series containing zero?

The program checks whether the first input is equal to -99. If it is, the program displays a message stating that no data values were entered and ends.

Zero is a valid integer and is not equal to the sentinel. Therefore, if zero is entered, it is processed normally and can be used to initialise or update the largest and smallest values.

This allows the program to distinguish between an empty series and a series containing zero.

Compilation and Execution Instructions

Compile the program using:

g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max

Run the program using:

./min_max

Enter a series of integers separated by spaces or entered on separate lines. Enter -99 when finished.

Example input:

8 3 12 -99

Expected output:

Largest: 12

Smallest: 3

OnlineGDB

The program can also be compiled and run using OnlineGDB.

Open the C++ compiler.

Select C++17.

Enter or upload the source code.

Click Run.

Enter a series of integers followed by -99.

Compare the output with the expected results.

Repeat the process for each test.

Testing method used: [Enter the method you personally used.]

Program Assumptions

The program assumes that the user enters valid integers and ends the series with -99. The number of data values is not fixed. Positive numbers, negative numbers and zero are accepted, except for -99, which is reserved as the sentinel.

The program does not use arrays, additional functions or nonnumeric input recovery because these are not required for this assignment.
