#include <stdio.h>
#include <string.h>

int main() {
    char str[100], word[50];

    printf("Enter a string: ");
    gets(str);

    printf("Enter word to remove: ");
    gets(word);

    char *pos = strstr(str, word);

    if(pos != NULL) {
        memmove(pos, pos + strlen(word), strlen(pos + strlen(word)) + 1);
    }

    printf("Updated string: %s", str);

    return 0;
}
