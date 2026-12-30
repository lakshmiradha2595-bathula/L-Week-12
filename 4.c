#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    int res = strcmp(s1, s2);
    if (res == 0)
        printf("Strings are equal.\n");
    else if (res > 0)
        printf("First string is greater.\n");
    else
        printf("Second string is greater.\n");
    return 0;
}
