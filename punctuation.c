#include <stdio.h>
#include <stdlib.h>

int isPunctuator(char ch)
{
    char punct[] = ";,(){}[]+-*/=%<>&|!~?:.#";
    for (int i = 0; punct[i] != '\0'; i++)
    {
        if (ch == punct[i])
            return 1;
    }
    return 0;
}

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("aq.txt", "r");
    if (fp == NULL)
    {
        printf("Error while opening the file\n");
        exit(0);
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (isPunctuator(ch))
        {
            printf("%c is a punctuator\n", ch);
        }
    }

    fclose(fp);
    return 0;
}
