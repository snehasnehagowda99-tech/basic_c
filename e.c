#include<stdio.h> 
#include<conio.h>
#include<stdlib.h>
#include<unistd.h> 
#define TIMEOUT 4 
#define TOTAL_FRAME 7 
enum{NO,YES}ACK;
void main(){ 
int  wait_time, i, temp, j=0,k=1; 
printf ("\n\t *-- STOP-AND-WAIT ARQ Protocol--*\n\n"); 
for (i=0;i<TOTAL_FRAME;)
{ 
  printf ("\n SENDER:FRAME %d sent ,wait for ACK…\n",j); 
  wait_time=rand()%5+2; 
  if (wait_time>=TIMEOUT) 
  { 
    
   ACK=NO; 
   printf ("\n !!!---TIME OUT---!!!\n"); 
   printf ("SENDER:ACK not received for FRAME %d =>Resending frame …\n",j); 
  } 
 else 
 { 
  
printf ("\n RECEIVER :FRAME  %d received, ACK %d sent \n",j,k); 
   ACK=YES; 
    temp=j; 
 j=k; 
 k=temp; 
 i++; 
 } 
 if (ACK==YES) 
{  
 printf ("\n SENDER : ACK %d  received for FRAME %d sent    \n",j, k); 
 printf ("\n-----------------------------\n\n"); 
} 
getch(); 
} 
}