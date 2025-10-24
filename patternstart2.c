#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int star=1;
    for(int i=1;i<=n;i++)  //line print kora
    {
         for(int j=1;j<=star;j++) //for printing star
         {
            printf("*"); //completing this bracket {} j=2 which is greater then (star=1).
                         //so condition false goto second line star value increas one star=2
         }
        printf("\n");
        star++;

    }

    
}