#include<stdio.h>
#include<string.h>


int main()
{
    char str[100];
    int i,flag=1;
    printf("Enter the string: ");
    scanf("%s",str);

    if (str[0]!='0')
    {
        flag=0;
    }
    else{
        for(i=0;str[i]!='\0';i++)
        {
            if(str[i]!='0' && str[i]!='1')
            {
                flag=0;
                break;
            }
        }
        if(str[strlen(str)-1]!=1)
        {
            flag=0;
        }
    }
    if(flag==1)
    {
        printf("String Accepted");
    }
    else{
        printf("String not Accepted");
    }

    return 0;
}