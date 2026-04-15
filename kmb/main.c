#include <stdio.h>
#include "functions.h"

int main() {

    int option;

    do {

        printf("\n===== Jericho Denzel V. Escosa =====\n");
        printf("\n===== Jericho's Variety Store =====\n");
        printf("1. Show stocks\n");
        printf("2. Input stocks\n");
        printf("3. Edit stocks\n");
        printf("4. Delete stocks\n");
        printf("5. Search stocks\n");
        printf("6. Exit\n");
        printf("Choose an option: ");
        
        scanf("%d", &option);

        switch(option) {

            case 1:
                Jerichos_showstocks();
                break;

            case 2:
                Jerichos_inputstocks();
                break;

            case 3:
                Jerichos_editstocks();
                break;

            case 4:
                Jerichos_deletestocks();
                break;

            case 5:
                printf("Searching stocks...\n");
               
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid option! Please try again.\n");
        }

    } while(option != 6);

    return 0;
}