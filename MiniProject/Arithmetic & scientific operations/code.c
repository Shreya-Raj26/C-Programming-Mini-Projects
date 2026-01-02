#include <stdio.h>

int main()
{
    int choice, repeat = 1;
    int a, b, i, power = 1;
    float x, y;

    while (repeat == 1)
    {
        printf("    MENU-DRIVEN SCIENTIFIC CALCULATOR\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Square\n");
        printf("6. Cube\n");
        printf("7. Power\n");
        printf("8. Exit\n");
        printf("Enter operation choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
            printf("Result = %.2f\n", x + y);
            break;

        case 2:
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
            printf("Result = %.2f\n", x - y);
            break;

        case 3:
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
            printf("Result = %.2f\n", x * y);
            break;

        case 4:
            printf("Enter two numbers: ");
            scanf("%f %f", &x, &y);
            if (y != 0)
                printf("Result = %.2f\n", x / y);
            else
                printf("Division by zero is not allowed\n");
            break;

        case 5:
            printf("Enter a number: ");
            scanf("%d", &a);
            printf("Square = %d\n", a * a);
            break;

        case 6:
            printf("Enter a number: ");
            scanf("%d", &a);
            printf("Cube = %d\n", a * a * a);
            break;

        case 7:
            printf("Enter base and exponent: ");
            scanf("%d %d", &a, &b);
            power = 1;
            for (i = 1; i <= b; i++)
            {
                power = power * a;
            }
            printf("Result = %d\n", power);
            break;

        case 8:
            printf("Thank you for using the calculator\n");
            return 0;

        default:
            printf("Invalid choice! Try again\n");
        }

        printf("\ncontinue? (1 = Yes, 0 = No): ");
        scanf("%d", &repeat);
    }

    return 0;
}
