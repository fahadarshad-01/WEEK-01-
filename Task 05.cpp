#include <stdio.h>
#include <string.h>

int main() {

    char str1[100], str2[100];

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    strcat(str1,str2);
    printf("Concatenation: %s\n",str1);

    strcpy(str2,str1);
    printf("Copy: %s\n",str2);

    printf("Length: %d\n",strlen(str1));

    strrev(str1);
    printf("Reverse: %s\n",str1);

    return 0;
}
