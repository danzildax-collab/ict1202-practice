#include<stdio.h>

int main(void)
{
	int num1, num2, sum, diff, product, remainder;
    float quotient;

	printf("ENTER FIRST NUMBER: ");
	scanf("%d",&num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%d",&num2);
	
	sum = num1 + num2;
	diff = num1 - num2;
	product = num1 * num2;
	remainder  = num1 % num2;
	quotient = (float) num1 / num2;
	printf("%d + %d = %d",num1,num2,sum);
	printf("\n%d - %d = %d",num1,num2,diff);
	printf("\n%d * %d = %d",num1,num2,product);
	
	if (num2 != 0)
	// Check: is the second number NOT equal to 0
    // "!=" means "not equal to".
    // If num2 is 5, then 5 != 0 is TRUE, so we go inside the { }.
     // If num2 is 0, then 0 != 0 is FALSE, so we skip to the else.
    {
        remainder = num1 % num2;
        quotient = (float) num1 / num2;
    // "(float)" changes num1 into a decimal number BEFORE dividing.
    // Without it, C does whole-number division: 7 / 2 = 3 (decimals are lost).
    // With it, 7.0 / 2 = 3.5, which is the correct answer.
        printf("\n%d %% %d = %d", num1, num2, remainder);
    // "\n" starts a new line.
    // "%d" is a placeholder for a whole number (filled by num1, then num2, then remainder).
    // "%%" prints a real % sign on the screen.
    // Output example: 7 % 2 = 1
        printf("\n%d / %d = %.2f", num1, num2, quotient);
    // "%.2f" is a placeholder for a decimal number, showing 2 digits after the point.
    // Output example: 7 / 2 = 3.50
    }
    else
    // This runs only if the "if" check was FALSE, meaning num2 is 0.
    {
        printf("\nCannot divide by zero.");
    // Dividing by 0 is impossible in maths and would crash the program,
    // so we print a message instead of doing the calculation.
    }
	return 0;
}
