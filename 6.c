#include <stdio.h>
#include <string.h>
int main() {
    char str[100], rev[100];
    int len = 0, i;
    printf("Enter a string: ");
    scanf("%s", str);
    while (str[len] != '\0') {
        len++;
    }
    for (i = 0; i < len; i++) {
        rev[i] = str[len - 1 - i];
    }
    rev[len] = '\0';
    printf("Reversed string (without built-in): %s\n", rev);
    #ifdef _WIN32
        strrev(str);
        printf("Reversed string (using strrev): %s\n", str);
    #else
        for (i = 0; i < len / 2; i++) {
            char temp = str[i];
            str[i] = str[len - 1 - i];
            str[len - 1 - i] = temp;
        }
        printf("Reversed string (in-place): %s\n", str);
    #endif
   return 0;
}
