#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

// Structure definition
struct Student {
    int rollNo;
    char name[50];
    char course[30];
    float marks;
};

struct Student students[MAX];
int count = 0;

void addStudent() {
    if (count >= MAX) {
        printf("\nDatabase full! Cannot add more records.\n");
        return;
    }
    printf("\nEnter Roll No: ");
    scanf("%d", &students[count].rollNo);
    printf("Enter Name: ");
    scanf(" %[^\n]", students[count].name);
    printf("Enter Course: ");
    scanf(" %[^\n]", students[count].course);
    printf("Enter Marks: ");
    scanf("%f", &students[count].marks);
    count++;
    printf("\nStudent added successfully!\n");
}

void displayStudents() {
    if (count == 0) {
        printf("\nNo records found!\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("\nRoll No: %d\nName: %s\nCourse: %s\nMarks: %.2f\n",
               students[i].rollNo, students[i].name, students[i].course, students[i].marks);
    }
}

void searchStudent() {
    int roll;
    printf("\nEnter Roll No to search: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].rollNo == roll) {
            printf("\nRecord Found!\n");
            printf("Name: %s\nCourse: %s\nMarks: %.2f\n",
                   students[i].name, students[i].course, students[i].marks);
            return;
        }
    }
    printf("\nStudent not found!\n");
}

void updateStudent() {
    int roll;
    printf("\nEnter Roll No to update: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].rollNo == roll) {
            printf("\nEnter new Course: ");
            scanf(" %[^\n]", students[i].course);
            printf("Enter new Marks: ");
            scanf("%f", &students[i].marks);
            printf("\nRecord updated successfully!\n");
            return;
        }
    }
    printf("\nStudent not found!\n");
}

void deleteStudent() {
    int roll;
    printf("\nEnter Roll No to delete: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].rollNo == roll) {
            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }
            count--;
            printf("\nRecord deleted successfully!\n");
            return;
        }
    }
    printf("\nStudent not found!\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n--- Student Information Management System ---\n");
        printf("1. Add Student\n2. Display Students\n3. Search Student\n4. Update Student\n5. Delete Student\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: exit(0);
            default: printf("\nInvalid choice! Try again.\n");
        }
    }
    return 0;
}

