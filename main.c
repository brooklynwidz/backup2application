#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct books
{
    char title[20];
    char author[20];
    float price;
} book;

void readData();
void writeData();
void backupData();

book b[5];
int flag = 0;

int main()
{

    int choice;
    while (choice != 4)
    {

        printf("------------ THE CHOICES -------------\n");
        printf("1. Entering the data\n2. Display the data\n3. backup the data\n4. Exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            readData();
            break;
        case 2:
            writeData();
            break;
        case 3:
            backupData();
        case 4:
            break;
        default:
            printf("\n\nplease enter a valid choice......\n\n\n");
        }
    }
}

void readData()
{

    for (int i = 0; i < 5; i++)
    {
        printf("Enter the %d TITLE: ", i + 1);
        scanf(" %[^\n]", b[i].title);

        printf("Enter the %d  AUTHOR: ", i + 1);
        scanf(" %[^\n]", b[i].author);

        printf("Enter the %d PRICE: ", i + 1);
        scanf(" %f", &b[i].price);
    }

    flag = 1;

    printf("\n\n");
}

void writeData()
{
    if (flag == 1)
    {
        printf("TITLE\t AUTHOR\t PRICE\n");
        for (int i = 0; i < 5; i++)
        {
            printf("%s\t %s\t %f\n", b[i].title, b[i].author, b[i].price);
        }
    }
    
    else{
        printf("\n\n\nplease first add the data\n\n\n");
    }
}

void backupData()
{
    if (flag == 1){
        FILE *fp;
        
        fp = fopen("BACKUPS.csv", "w");
        fprintf(fp, "TITLE\t AUTHOR\t PRICE\n");
        for (int i = 0; i < 5; i++)
        {
            fprintf(fp, "%s\t %s\t %f\n", b[i].title, b[i].author, b[i].price);
        }
        
        fclose(fp);
    }

    else {
        
        printf("\n\n\nplease first add the data\n\n\n");
        
    }
}
