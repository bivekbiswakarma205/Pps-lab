// A company provides insurance to its employees according to the following criteria:

// a) If the employee is unmarried.

// b) If the employee is married, male, and the age is greater than 35 years.

// c) If the employee is married, female, and the age is greater than 30 years.

// Write a program to take age, gender, and marital status as input from the user.

// Condition: Do not use any logical operators.
#include <stdio.h>

int main()
{
    int age;
    char gender;
    char marital_status;

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Gender (M/F): ");
    scanf(" %c", &gender);

    printf("Enter Marital Status (U for Unmarried, M for Married): ");
    scanf(" %c", &marital_status);

    printf("\nResult: ");

    if (marital_status == 'U')
    {
        printf("The employee is Insured.\n");
    }
    else
    {

        if (gender == 'M')
        {
            if (age > 35)
            {
                printf("The employee is Insured.\n");
            }
            else
            {
                printf("The employee is not Insured.\n");
            }
        }
        else
        {

            if (gender == 'F')
            {
                if (age > 30)
                {
                    printf("The employee is Insured.\n");
                }
                else
                {
                    printf("The employee is not Insured.\n");
                }
            }
            else
            {
                printf("Invalid Gender Input.\n");
            }
        }
    }

    return 0;
}