#include <stdio.h>
#include <stdlib.h>


int checkPass(float m1,float m2,float m3){
if(m1>=40.0 && m2 >=40.0 && m3>=40.0){
return 1;
}else{
return 0 ;
}
}
int main (){
float sub1,sub2,sub3,average;
printf("Enter ther marks whose avg you wanna find:  ");
if(scanf("%f%f%f",&sub1,&sub2,&sub3)!=3){
printf("\nEntered marks are wrong, please enter the numeric marks \n ");
return 1;
}

average = (sub1+sub2+sub3) / 3.0;
printf("\n Average marks is %.2f \n",average);
if (checkPass(sub1,sub2,sub3)){
printf("RESULT : PASSED \n");
}else{
printf("RESULT : FAILED");
}
return 0 ;
}
