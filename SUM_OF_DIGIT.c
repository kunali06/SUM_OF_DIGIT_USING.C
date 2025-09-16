void main(){
int num,digit,i,sum=0;
printf("enter number \n");
scanf("%d",&num);
while(num>0)
{
    digit=num%10;
    sum=sum+digit;
    num=num/10;

}
printf("sum of digit=%d\n",sum);
getch();
}
