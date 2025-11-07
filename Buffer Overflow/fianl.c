#include <stdio.h>
#include <string.h>

int main(void)
{
    char buff[15];
    int pass = 0;

    printf("\nEnter the password : \n");
    // Read up to 14 characters, leaving space for null terminator
    fgets(buff, sizeof(buff), stdin);

    // Remove newline if present added by fgets
    buff[strcspn(buff, "\n")] = 0;

    if (strcmp(buff, "thegeekstuff") == 0)
    {
        printf("\nCorrect Password\n");
        pass = 1;
        printf("\nRoot privileges given to the user\n");
    }
    else
    {
        printf("\nWrong Password\n");
    }

    return 0;
}
//sudo apt update 
//sudo apt install –y build-essential 
//nano overflow.c
//gcc -g -fno-stack-protector -z execstack -no-pie second.c -o second                                                                           
//./overflow