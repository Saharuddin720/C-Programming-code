Q1. Input and Print a String:


#include <stdio.h>

int main()
{
    char str[50];

    printf("Enter string: ");
    scanf("%s", str);

    printf("String = %s", str);

    return 0;
}

Q2. Find String Length Without strlen():


#include <stdio.h>

int main()
{
    char str[50];
    
    printf("Enter string: ");
    scanf("%s", str);
    
    int i=0;

    while(str[i] != '\0')
    {
        i++;
    }
    printf("Length = %d", i);

    return 0;
}

Q3. Count Vowels in a String:


    #include <stdio.h>

int main()
{
    char str[50];
    int i, count = 0;

    printf("Enter string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' ||
           str[i]=='i' || str[i]=='o' ||
           str[i]=='u' || str[i]=='A' ||
           str[i]=='E' || str[i]=='I' ||
           str[i]=='O' || str[i]=='U')
        {
            count++;
        }
    }

    printf("Vowels = %d", count);

    return 0;
}























