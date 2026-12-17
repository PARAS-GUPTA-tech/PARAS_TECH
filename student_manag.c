#include <stdio.h>
int main(){
    printf(" ========welcome to Student Grade Mangement System========\n ");


    printf("---maximum marks 100---\n");

    int marks1;
    printf("enter marks in subject1:");
    scanf("%d",&marks1);

    if(marks1<0 || marks1>100){
        printf("invalid marks entered \n");
        
         printf("enter valid marks");
         scanf("%d",&marks1);
    }
        
    int marks2;
    printf("enter marks in subject2:");
    scanf("%d",&marks2);
    if(marks2<0 || marks2>100){
        printf("invalid  marks entered \n");
       
        printf("enter valid marks");
        scanf("%d",&marks2);
    }
    int marks3;
    printf("enter marks in subject3:");
    scanf("%d",&marks3);
    if(marks3<0 || marks3>100){
        printf("invalid marks entered \n");
    
        printf("enter valid marks");
        scanf("%d",&marks3);
    }
    int marks4;
    printf("enter marks in subject4:");
    scanf("%d",&marks4);
    if(marks4<0 || marks4>100){
        printf("invalid marks entered \n");
    
        printf("enter valid marks");
        scanf("%d",&marks4);
    }
    int marks5;
    printf("enter marks in subject5:");
    scanf("%d",&marks5);
    if(marks5<0 || marks5>100){
        printf("invalid marks entered \n");
    
        printf("enter valid marks");
        scanf("%d",&marks5);
    }
    int total_marks = marks1+marks2+marks3+marks4+marks5;
    printf("TOTAL MARKS: %d\n ",total_marks);

   float percent = total_marks/5.0;
    printf("PERCENTAGE: %.2f \n",percent);

    if(percent>=90 && percent<=100){
        printf("GRADE : A+\n");
    }
    else if(percent>=80 && percent<=89.99){
        printf("GRADE : A\n");
    }
    else if(percent>=70 && percent<=79.99){
        printf("GRADE:B\n");
    }
    else if(percent>=60 && percent<=69.99){
        printf("GRADE : C\n");
    }
    else if(percent>=40 && percent<=59.99){
        printf("GRADE : D\n");
    }
    else{
        printf("fail");
    }

    printf("==== CONGRATS ! ====");

    return 0;
    

}



