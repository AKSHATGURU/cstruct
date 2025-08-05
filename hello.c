#include <stdio.h>

// Define structure
struct StudentData {
    int stu_id;
    int stu_age;
};

int main() {
    // Declare structure variable
    struct StudentData student;

    // Assign values
    student.stu_id = 1234;
    student.stu_age = 25;

    // Print values
    printf("\nStudent ID is: %d", student.stu_id);
    printf("\nStudent Age is: %d\n", student.stu_age);

    return 0;
}

