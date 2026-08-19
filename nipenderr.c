#include <stdio.h>

int main() {
    int choice, qty, check;
    float total = 0;

    while(1) {
        printf("\n========== Food Menu ==========\n");
        printf("1. Burger      Rs.50\n");
        printf("2. Pizza       Rs.120\n");
        printf("3. Momos       Rs.80\n");
        printf("4. Sandwich    Rs.60\n");
        printf("5. Coffee      Rs.40\n");
        printf("6. Show Bill\n");
        printf("================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter quantity: ");
                scanf("%d", &qty);
                total += 50 * qty;
                printf("%d Burger added!\n", qty);
                printf("Press 6 to see the bill: ");
                scanf("%d", &check);
                if(check == 6) {
                    printf("\n===== Final Bill =====\n");
                    printf("Total Amount: Rs. %.2f\n", total);
                    printf("=======================\n");
                    printf("Thank you ordering ! Visit again\n");
                    return 0;
                }
                break;

            case 2:
                printf("Enter quantity: ");
                scanf("%d", &qty);
                total += 120 * qty;
                printf("%d Pizza added!\n", qty);
                printf("Press 6 to see the bill: ");
                scanf("%d", &check);
                if(check == 6) {
                    printf("\n===== Final Bill =====\n");
                    printf("Total Amount: Rs. %.2f\n", total);
                    printf("=======================\n");
                    printf("Thank you ordering ! Visit again\n");
                    return 0;
                }
                break;

            case 3:
                printf("Enter quantity: ");
                scanf("%d", &qty);
                total += 80 * qty;
                printf("%d Momos added!\n", qty);
                printf("Press 6 to see the bill: ");
                scanf("%d", &check);
                if(check == 6) {
                    printf("\n===== Final Bill =====\n");
                    printf("Total Amount: Rs. %.2f\n", total);
                    printf("=======================\n");
                    printf("Thank you ordering ! Visit again\n");
                    return 0;
                }
                break;

            case 4:
                printf("Enter quantity: ");
                scanf("%d", &qty);
                total += 60 * qty;
                printf("%d Sandwich added!\n", qty);
                printf("Press 6 to see the bill: ");
                scanf("%d", &check);
                if(check == 6) {
                    printf("\n===== Final Bill =====\n");
                    printf("Total Amount: Rs. %.2f\n", total);
                    printf("=======================\n");
                    printf("Thank you ordering ! Visit again\n");
                    return 0;
                }
                break;

            case 5:
                printf("Enter quantity: ");
                scanf("%d", &qty);
                total += 40 * qty;
                printf("%d Coffee added!\n", qty);
                printf("Press 6 to see the bill: ");
                scanf("%d", &check);
                if(check == 6) {
                    printf("\n===== Final Bill =====\n");
                    printf("Total Amount: Rs. %.2f\n", total);
                    printf("=======================\n");
                    printf("Thank you ordering ! Visit again\n");
                    return 0;
                }
                break;

            case 6:
                printf("\n===== Final Bill =====\n");
                printf("Total Amount: Rs. %.2f\n", total);
                printf("=======================\n");
                printf("Thank you ordering ! Visit again\n");
                return 0;

            default:
                printf("Invalid choice, try again!\n");
        }
    }

    return 0;
}