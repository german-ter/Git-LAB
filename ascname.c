#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    char first[255], last[255];

    printf("Enter your first name: ");
    fgets(first, 255, stdin);
    first[strlen(first)-1] = '\0';

    printf("Now enter your last name: ");
    // В методичке используется gets, но лучше использовать fgets для безопасности:
    fgets(last, 255, stdin);
    last[strlen(last)-1] = '\0';

    printf("Hello %s %s!\n", first, last);
    printf("This line is a mistake!\n");
    return 0;
}

