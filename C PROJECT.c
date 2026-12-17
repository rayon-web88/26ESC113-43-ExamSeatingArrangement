
#include <stdio.h>
#include <string.h>

struct Student
{
    int sno;
    int seat_no;
    char name[50];
    char branch[30];
};

int main()
{
    struct Student s[100];
    int n = 0;
    int choice, i, search;

    while (1)
    {
        printf("\n===== EXAM SEATING ARRANGEMENT =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (n >= 100)
                {
                    printf("Maximum limit reached!\n");
                    break;
                }

                s[n].sno = n + 1;
                s[n].seat_no = n + 1;

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", s[n].name);

                printf("Enter Branch: ");
                scanf(" %29[^\n]", s[n].branch);

                printf("\nStudent Added Successfully!\n");
                printf("Seat Number: %d\n", s[n].seat_no);

                n++;
                break;

            case 2:
                if (n == 0)
                {
                    printf("\nNo Students Available!\n");
                    break;
                }

                printf("\n--- STUDENT DETAILS ---\n");

                for (i = 0; i < n; i++)
                {
                    printf("\nS.No: %d", s[i].sno);
                    printf("\nName: %s", s[i].name);
                    printf("\nBranch: %s", s[i].branch);
                    printf("\nSeat Number: %d\n", s[i].seat_no);
                }
                break;

            case 3:
                printf("\nEnter Serial Number to Search: ");
                scanf("%d", &search);

                for (i = 0; i < n; i++)
                {
                    if (s[i].sno == search)
                    {
                        printf("\nStudent Found!\n");
                        printf("Name: %s\n", s[i].name);
                        printf("Branch: %s\n", s[i].branch);
                        printf("Seat Number: %d\n", s[i].seat_no);
                        break;
                    }
                }

                if (i == n)
                {
                    printf("\nStudent Not Found!\n");
                }
                break;

            case 4:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
