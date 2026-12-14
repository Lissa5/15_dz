#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "RUS");

    char text[500];  
    char b;           
    int i;            
    int cnt = 0;     
    int len;          

    printf("Введите предложение:\n");
    fgets(text, 500, stdin);
    text[strcspn(text, "\n")] = '\0';  

    printf("Введите букву: ");
    scanf("%c", &b);

    len = strlen(text);

    for (i = 0; i < len; i++)
    {
        if ((i == 0 || text[i - 1] == ' ') && text[i] == b)
        {
            cnt = cnt + 1;
        }
    }
    printf("Слов, начинающихся с буквы '%c': %d\n", b, cnt);

    return 0;
}