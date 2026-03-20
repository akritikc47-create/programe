#include <stdio.h>
#include <conio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

void display(struct student s)
{
    printf("\nStudent Details:\t");
    printf("\nRoll Number = %d\t", s.roll);
    printf("\nName = %s\t", s.name);
    printf("\nMarks = %.2f\n", s.marks);
}

int main()
{
    struct student s;
    scanf("%d", &s.roll);
    scanf("%s", s.name);
    scanf("%f", &s.marks);

    display(s);  

    getch();
}
