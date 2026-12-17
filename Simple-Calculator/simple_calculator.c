// Calculator
#include <stdio.h>

int main()
{
    float num1, num2, result;
    char operator, again;

    do
    {
        printf("Enter first number: ");
        scanf("%f", &num1);

        printf("Enter operator (+, -, *, /): ");
        scanf(" %c", &operator);

        printf("Enter second number: ");
        scanf("%f", &num2);

        switch(operator)
        {
            case '+':
                result = num1 + num2;
                printf("Result = %.2f\n", result);
                break;

            case '-':
                result = num1 - num2;
                printf("Result = %.2f\n", result);
                break;

            case '*':
                result = num1 * num2;
                printf("Result = %.2f\n", result);
                break;

            case '/':
                if(num2 == 0)
                {
                    printf("Division by zero is not allowed!\n");
                }
                else
                {
                    result = num1 / num2;
                    printf("Result = %.2f\n", result);
                }
                break;

            default:
                printf("Invalid Operator!\n");
        }

        printf("\nDo you want to calculate again? (y/n): ");
        scanf(" %c", &again);

    } while(again == 'y' || again == 'Y');

    printf("\nThank you for using Calculator!");

    return 0;
}