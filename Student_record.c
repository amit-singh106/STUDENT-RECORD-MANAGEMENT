#include <stdio.h>

#define MAX 100

// Structure to store student details
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

// Array to store student records
struct Student students[MAX];
int count = 0;

// Function to add a student
void addStudent()
{
    printf("\nEnter Roll Number: ");
    scanf("%d", &students[count].rollNo);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", students[count].name);

    printf("Enter Marks: ");
    scanf("%f", &students[count].marks);

    count++;

    printf("Student record added successfully!\n");
}

// Function to display all students
void displayStudents()
{
    int i;

    if (count == 0)
    {
        printf("\nNo student records found.\n");
        return;
    }

    printf("\n----- Student Records -----\n");

    for (i = 0; i < count; i++)
    {
        printf("\nRoll Number : %d", students[i].rollNo);
        printf("\nName        : %s", students[i].name);
        printf("\nMarks       : %.2f\n", students[i].marks);
    }
}

// Function to search student by roll number
void searchStudent()
{
    int roll, i, found = 0;

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++)
    {
        if (students[i].rollNo == roll)
        {
            printf("\nStudent Found!");
            printf("\nRoll Number : %d", students[i].rollNo);
            printf("\nName        : %s", students[i].name);
            printf("\nMarks       : %.2f\n", students[i].marks);

            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Student record not found!\n");
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n===== Student Record Management System =====");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid Choice! Try Again.\n");
        }

    } while (choice != 4);

    return 0;
}stst
