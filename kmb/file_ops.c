#include <stdio.h>
#include <string.h>
#include "functions.h"

// ================= SHOW stocks =================
void Jerichos_showstocks() {

    FILE *fp;
    int id;
    char names[50];

    fp = fopen("students.txt", "r");

    if(fp == NULL) {
        printf("No stocks found.\n");
        return;
    }

    printf("\n--- Stored stocks ---\n");

    while(fscanf(fp, "%d, %s", &id, names) != EOF) {
        printf("ID: %d, names: %s\n", id, names);
    }

    fclose(fp);
}

// ================= INPUT stocks =================
void Jerichos_inputstocks() {
    FILE *fp;
    int id;
    char names[50];
    char choice;

    fp = fopen("students.txt", "a");

    if(fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    do {
        printf("Enter ID: ");
        scanf("%d", &id);

        printf("Enter names: ");
        scanf("%s", names);

        fprintf(fp, "%d, %s\n", id, names);

        printf("Add more? (Y/N): ");
        scanf(" %c", &choice);

    } while(choice == 'Y' || choice == 'y');

    fclose(fp);
    printf("stocks saved!\n");
}

// ================= EDIT stocks =================
void Jerichos_editstocks() {

    FILE *fp, *temp;
    int id, target_id;
    char names[50];
    int found = 0;

    fp = fopen("students.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No stocks found.\n");
        return;
    }

    printf("Enter names to edit: ");
    scanf("%s", names);

    printf("Enter id to edit: ");
    scanf("%d", &target_id);

    while(fscanf(fp, "%d, %s", &id, names) != EOF) {

        if (id == target_id) {
            printf("Enter New names: ");
            scanf("%s", names);
            fprintf(temp, "%d, %s\n", id, names);
            found = 1;
        } else {
            fprintf(temp, "%d, %s\n", id, names);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        printf("stocks upstocksd successfully!\n");
    else
        printf("names not found!\n");
}

// ================= DELETE stocks =================
void Jerichos_deletestocks() {

    FILE *fp, *temp;
    int id;
    char names[50], target[50];
    int found = 0;

    fp = fopen("students.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No stocks found.\n");
        return;
    }

    printf("Enter names to delete: ");
    scanf("%s", target);

    printf("Enter id to delete: ");
    scanf("%d", &id);

    while(fscanf(fp, "%d, %s", &id, names) != EOF) {

        if(strcmp(names, target) != 0) {
            fprintf(temp, "%d, %s\n", id, names);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found)
        printf("stocks deleted successfully!\n");
    else
        printf("names not found!\n");
}

// ================= SEARCH stocks =================
void Jerichos_searchstocks() {
    FILE *fp;

    int id;
    char names[50], search_id;
    int found = 0;
    
    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("No stocks found.\n");
        return;
    }

    printf("Enter ID to search: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d, %s", &id, names) != EOF) {
        if (id ==  search_id) {
            printf("Record Found!\n");
            printf("ID: %d, names: %s\n", id, names);
            found = 1;
        } else {
            printf("Record not found!\n");
        }
    }
    if (!found) {
        printf("Record not found!\n");
    }
}