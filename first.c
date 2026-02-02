#include <stdio.h>

int main() {

    printf("hello Dristy");
    
    int a;
    int b;
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
    printf("%d",a+b);
    
    int a;
    printf("enter n");
    scanf("%d",&a);
    if(a%10==4){
        printf("yes")
    }
    else{
        printf("no")
    }
    
  float r, h, volume;
    float pi = 3.1416;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Enter height: ");
    scanf("%f", &h);

    volume = pi * r * r * h;

    printf("Volume of cylinder = %f", volume);
int a;
printf("enter num");
scanf("%d",&a);
if(a%3==0 && a%10==4){
    printf("yes");
}
else{
    printf("no");
}

int a;
printf("enter num");
scanf("%d",&a);
if(a%5==0 || a%10==6){
    printf("yes");
}
else{
    printf("no");
}
    return 0;
}