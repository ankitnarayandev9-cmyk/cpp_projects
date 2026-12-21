#include <stdio.h>

int main() {
    char name[50];

    printf("Enter your full name: ");
    scanf(" %49[^\n]", name);

    printf("Your name is %s\n", name);
    return 0;
}
