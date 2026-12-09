
#include <stdio.h>

int main()
{
    int choice;
    float amount, converted;

    do
    {
        printf("\n=== CURRENCY CONVERTER ===\n");

        printf("\n1. INR to USD");
        printf("\n2. USD to INR");
        printf("\n3. INR to EUR");
        printf("\n4. EUR to INR");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter amount in INR: ");
                scanf("%f", &amount);

                converted = amount / 83.00;

                printf("Sample exchange rate: 1 USD = 83.00 INR\n");
                printf("\nConverted amount: %.2f USD\n", converted);
                break;

            case 2:
                printf("Enter amount in USD: ");
                scanf("%f", &amount);

                converted = amount * 83.00;

                printf("Sample exchange rate: 1 USD = 83.00 INR\n");
                printf("\nConverted amount: %.2f INR\n", converted);
                break;

            case 3:
                printf("Enter amount in INR: ");
                scanf("%f", &amount);

                converted = amount / 90.00;

                printf("Sample exchange rate: 1 EUR = 90.00 INR\n");
                printf("\nConverted amount: %.2f EUR\n", converted);
                break;

            case 4:
                printf("Enter amount in EUR: ");
                scanf("%f", &amount);

                converted = amount * 90.00;

                printf("Sample exchange rate: 1 EUR = 90.00 INR\n");
                printf("\nConverted amount: %.2f INR\n", converted);
                break;

            case 5:
                printf("\nThank you for using Currency Converter!");
                break;

            default:
                printf("\nInvalid choice! Please try again.");
        }

    } while(choice != 5);

    return 0;
}
