#include <stdio.h>

int main() {
printf("please entre your name: ");
char name[150];
int marks1,mark2 , mark3,mark4,mark5;
scanf("%149s",name);
printf ("your name is :%s\n",name );

printf("please entre a marks on every sunject line by line :");
scanf("%d",&marks1);
scanf("%d",&mark2);
scanf("%d",&mark3);
scanf("%d",&mark4);
scanf("%d",&mark5);
int sum=marks1+mark2+mark3+mark4+mark5;
printf("your total numer is :%d\n",sum);
if (sum >=450){
    printf("you get A+ grade ");
}
else if (sum>=400){
    printf("you got a A grade");
}
else if (sum>=300)
{
    printf("you got a B grade");
}
else if (sum>=250)
{
    
    printf("you got a c grade");
}
else if (sum>=200)
{
    printf("you got d grade");
}
else if (sum<=200)
{
    printf("you are failed you need repeat the year");

}
else{
    printf("server are not working try after few time");
}
float per=((float)sum*100.0)/500;






printf("your percantage is :%f" ,per);
    return 0;
}
