## Bug 1 (Ln 13-19)
- **Bug Documentation**
	- *Description*: When calculating the average of three numbers the average is always calculated to be an integer even when it should be a decimal number
	- *Steps to reproduce*: Set it so that `(num1 + num2 + num3)` is an odd number; for example, `num1 = 11; num2 = 0; num3 = 0;`
	- *Expected Behavior*: Expected is that `average = 3.66667`
	- *Actual Behavior*: Instead `average = 3`
- **Bug Resolution**
	- *Root Cause*: This is caused by the average being divided by an `int` meaning that integer division is preformed meaning there is rounding
	- *Fix Summary*: changing the `... / 3` to be `... / 3.0` fixes the issue since now we will be dividing by a double
---
## Bug 2 (Ln 21-29)
- **Bug Documentation**
	- *Description*: When running the code the sum is off of what it should be
	- *Steps to reproduce*: Run the code an it will be off
	- *Expected Behavior*: `Sum of positive even numbers <= 6: 12`
	- *Actual Behavior*: `Sum of positive even numbers <= 6: 6`
- **Bug Resolution**
	- *Root Cause*: The loop range is wrong and does not extend all the way to 6
	- *Fix Summary*: Change `... i <= 5; ...` to `... i <= 6; ...`
---
## Bug 3 (Ln 31-38)
- **Bug Documentation**
	- *Description*: Some of the inputs output the wrong answer; specifically `0`
	- *Steps to reproduce*: Set `value = 0`
	- *Expected Behavior*: Expect `0 is not positive.`
	- *Actual Behavior*: Get `0 is positive.`
- **Bug Resolution**
	- *Root Cause*: This comes from a mathematical error where the if-statement is overly inclusive
	- *Fix Summary*: Change `if (value > 0 || value == 0)` to `if (value > 0)`