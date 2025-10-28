#include <stdio.h>
#include <stdio.h>

int main() {

    int band, total_fee = 90000, scholarship = 0, loan = 0, fee_to_pay;
    char name[50], adm_no[20];

    printf("Enter Admission Number: ");
    scanf("%d78", adm_no);

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Band (1 - 5): ");
    scanf("%d", &band);

    switch(band) {

        case 1:
            scholarship = 15000;
            loan = 20000;
            break;

        case 2:
            scholarship = 25000;
            loan = 25000;
            break;

        case 3:
            scholarship = 35000;
            loan = 27000;
            break;

        case 4:
            scholarship = 45000;
            loan = 29000;
            break;

        case 5:
            scholarship = 55000;
            loan = 34000;
            break;

        default:
            printf("Invalid band entered! Please enter a number between 1 and 5.\n");
            return 1;

        }

    // Calculate the amount student pays
    fee_to_pay = total_fee - (scholarship + loan);


    printf("\n----- STUDENT FEE DETAILS -----\n");
    printf("Admission No: %s\n", adm_no);
    printf("Name: %s\n", name);
    printf("Band: %d\n", band);
    printf("Total Fee: %d\n", total_fee);
    printf("Scholarship: %d\n", scholarship);
    printf("Loan: %d\n", loan);
    printf("Amount to be paid by Student: %d\n", fee_to_pay);
    printf("Total amount covered by Government: %d\n", scholarship + loan);

    return 0;
}
