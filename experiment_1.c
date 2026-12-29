#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i,flag=0;

    printf("Enter the string: ");
    scanf("%s",str);

    if(str[0]=='a')
    {
        int len=strlen(str);

        if(str[len-1]=='a')
        {
            flag=1;
        }
    }
    if(flag==1)
    {
        printf("String accepted");
    }
    else{
        printf("String not accepted");
    }
    return 0;
}
