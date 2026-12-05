
#include <stdio.h>

int main()
{
    char s[1000];

    scanf("%[^\n]", s);

    int i = 0;

    while(s[i] != '\0')
    {
        if(s[i] == ' ')
            printf("\n");
        else
            printf("%c", s[i]);

        i++;
    }

    return 0;
}

