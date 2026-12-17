
#include <stdio.h>

#define MAX_STUDENTS 100
#define STUDENTS_PER_ROOM 30
#define SEATS_PER_ROW 5

struct Student
{
    int sno;
    int room;
    int row;
    int seat;
    char name[50];
    char branch[30];
};

int main()
{
    struct Student s[MAX_STUDENTS];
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
                if (n >= MAX_STUDENTS)
                {
                    printf("Maximum limit reached!\n");
                    break;
                }

                s[n].sno = n + 1;

                s[n].room = (n / STUDENTS_PER_ROOM) + 1;

                s[n].row =
                    ((n % STUDENTS_PER_ROOM) / SEATS_PER_ROW) + 1;

                s[n].seat =
                    (n % SEATS_PER_ROW) + 1;

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", s[n].name);

                printf("Enter Branch: ");
                scanf(" %29[^\n]", s[n].branch);

                printf("\nStudent Added Successfully!\n");
                printf("Assigned Seat: %d-%d-%d\n",
                       s[n].room, s[n].row, s[n].seat);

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
                    printf("\nRoom-Row-Seat: %d-%d-%d\n",
                           s[i].room, s[i].row, s[i].seat);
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
                        printf("Room-Row-Seat: %d-%d-%d\n",
                               s[i].room, s[i].row, s[i].seat);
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

