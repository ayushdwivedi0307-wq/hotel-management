#include<stdio.h>
#include<string.h>

struct customer {
    char name [200];
    char address[600];
    char aadhar_number[30];
    char room_type[30];
    int room_number;
};
struct customer c[2];
int charges[]={2000,1500,2700,3000};
int price;//here charges and price are used in both main and useer defined function so declare them as globally
void bookedroom(int roomssingleac[],int roomssinglenonac[],int roomsdoublenonac[],int roomsdoubleac[],int z){
    int a,j,k,l;
        if(strcmp(c[z].room_type,"SINGLE AC")==0){
            price=charges[0];
             while(1){
            printf("ENTER ROOM NUMBER TO BE BOOKED AND THERE ARE TOTAL OF 5 ROOMS FROM 1 TO 5\n");
             scanf("%d",&a);
            getchar();
        if(roomssingleac[a-1]==1){
             printf("ROOM ALREADY BOOKED\n");
            printf("TRY AGAIN FOR ANOTHER ROOM ENTER ANOTHER ROOM NUMBER");
             }
        else{
             printf("ROOM AVAILABLE\n");
             printf("ROOM BOOKED");
             roomssingleac[a-1]=1;
             break;
            }
        }
    } 

    else if(strcmp(c[z].room_type,"SINGLE NON AC")==0){
        price=charges[1];
        while(1){
    printf("ENTER ROOM NUMBER TO BE BOOKED AND THERE ARE TOTAL OF 5 ROOMS FROM 1 TO 5\n");
    scanf("%d",&j);
    getchar();
    if(roomssinglenonac[j-1]==1){
        printf("ROOM ALREADY BOOKED\n");
        printf("TRY AGAIN FOR ANOTHER ROOM ENTER ANOTHER ROOM NUMBER\n");
    }
    else{
        printf("ROOM AVAILABLE\n");
        printf("ROOM BOOKED\n");
        roomssinglenonac[j-1]=1;
        break;
    }
    }
    }
    else if(strcmp(c[z].room_type,"DOUBLE NON AC")==0){
        price=charges[2];
         while(1){
            printf("ENTER ROOM NUMBER TO BE BOOKED AND THERE ARE TOTAL OF 5 ROOMS FROM 1 TO 5\n");
             scanf("%d",&k);
            getchar();
        if(roomsdoublenonac[k-1]==1){
             printf("ROOM ALREADY BOOKED\n");
            printf("TRY AGAIN FOR ANOTHER ROOM ENTER ANOTHER ROOM NUMBER\n");
             }
        else{
             printf("ROOM AVAILABLE\n");
             printf("ROOM BOOKED\n");
             roomsdoublenonac[k-1]=1;
             break;
            }
        }   
    }
    else if (strcmp(c[z].room_type,"DOUBLE AC")){
        price=charges[3];
         while(1){
            printf("ENTER ROOM NUMBER TO BE BOOKED AND THERE ARE TOTAL OF 5 ROOMS FROM 1 TO 5\n");
             scanf("%d",&l);
            getchar();
        if(roomsdoubleac[l-1]==1){
             printf("ROOM ALREADY BOOKED\n");
            printf("TRY AGAIN FOR ANOTHER ROOM ENTER ANOTHER ROOM NUMBER\n");
             }
        else{
             printf("ROOM AVAILABLE\n");
             printf("ROOM BOOKED\n");
             roomsdoubleac[l-1]=1;
             break;
            }
        }
    }
}

void showavailability(int roomssingleac[],int roomssinglenonac[],int roomsdoubleac[],int roomsdoublenonac[]){
    for(int q=0;q<5;q++){
        if(roomssingleac[q]==1){
            printf("Single Ac - Room number %d is booked\n",q+1);
        }
    }
    for(int w =0;w<5;w++){
        if(roomssinglenonac[w]==1){
            printf("Single Non Ac - Room number %d is booked\n",w+1);
        }
    }
    for(int e = 0;e<5;e++){
        if(roomsdoubleac[e]==1){
            printf("Double Ac - Room number %d is booked\n",e+1);
        }
    }
    for(int r =0;r<5;r++){
        if(roomsdoublenonac[r]==1){
            printf("Double Non Ac - Room number %d is booked\n",r+1);
        }
    }
}

void roomcancellation(int roomssingleac[],int roomssinglenonac[],int roomsdoublenonac[],int roomsdoubleac[],int p){
    printf("Enter which type of room do you want to cancel");
    printf("Enter room number");
    scanf("%d",&c[p].room_number);
    getchar();
    fgets(c[p].room_type,sizeof(c[p].room_type),stdin);
    c[p].room_type[strcspn(c[p].room_type,"\n")]='\0';

    if(strcmp(c[p].room_type,"SINGLE AC")==0){
        if(roomssingleac[c[p].room_number-1]==0){
            printf("Room is already available");
        }
        else{
            printf("Your room is going to be cancelled");
            roomssingleac[c[p].room_number-1]=0;
        }
    }
    else if(strcmp(c[p].room_type,"SINGLE NON AC")==0){
        if(roomssinglenonac[c[p].room_number-1]==0){
            printf("Room is already available");
        }
        else{
            printf("Room is going to be cancelled");
            roomssinglenonac[c[p].room_number-1]=0;
        }
    }
    else if(strcmp(c[p].room_type,"DOUBLE NON AC")==0){
        if(roomsdoublenonac[c[p].room_number-1]==0){
            printf("Room is already available");
        }
        else{
            printf("Room is going to be cancelled");
            roomsdoublenonac[c[p].room_number-1]=0;
        }
    }
    else if(strcmp(c[p].room_type,"DOUBLE AC")==0){
        if(roomsdoubleac[c[p].room_number-1]==0){
            printf("Room is already available");
        }
        else{
            printf("Room is going to be cancelled");
            roomsdoubleac[c[p].room_number-1]=0;
        }
    }
    printf("YOUR ROOM IS CANCELLED SUCCESSFULLY\n");
    printf("THANKS FOR VISITING\n");
    printf("VISIT AGAIN\n");
}
int main() {
    int roomssingleac[5]={0,0,1,0,1};
    int roomssinglenonac[5]={1,0,1,0,0};
    int roomsdoublenonac[5]={1,1,0,1,0};
    int roomsdoubleac[5]={0,0,0,0,1};
    int i;
    int no_of_days;
    for( i = 0;i<2;i++){
       printf("Enter Name of customer %d:",i+1);
       fgets(c[i].name,sizeof(c[i].name),stdin);// there are issues as it is not showing ac single and whatever also it is printing name and aadhaar in same line
       c[i].name[strcspn(c[i].name,"\n")]='\0';

       printf("Enter address of customer%d:",i+1);
       fgets(c[i].address,sizeof(c[i].address),stdin);
       c[i].address[strcspn(c[i].address,"\n")]='\0';

       printf("Enter adhaar number of customer%d:",i+1);
       fgets(c[i].aadhar_number,sizeof(c[i].aadhar_number),stdin);
       c[i].aadhar_number[strcspn(c[i].aadhar_number,"\n")]='\0';

       printf("Enter the number of days you want to stay\n");
       scanf("%d",&no_of_days);
       getchar();

        printf("Which room will you prefer SINGLE AC \n");
        printf("SINGLE NON AC\n");
        printf("DOUBLE NON AC\n");
        printf("DOUBLE AC\n");
        fgets(c[i].room_type,sizeof(c[i].room_type),stdin);
        c[i].room_type[strcspn(c[i].room_type,"\n")]='\0';

        printf("THE PRICE OF SINGLE AC ROOM  PER NIGHT IS RS:%d\n",charges[0]);
        printf("THE PRICE OF SINGLE NON AC ROOM PER NIGHT IS RS:%d\n",charges[1]);
        printf("THE PRICE OF DOUBLE AC ROOM PER NIGHT IS RS:%d\n",charges[2]);
        printf("THE PRICE OF DOUBLE NON AC ROOM PER NIGHT IS RS:%d\n",charges[3]);

       showavailability(roomssingleac,roomssinglenonac,roomsdoublenonac,roomsdoubleac);

       bookedroom(roomssingleac,roomssinglenonac,roomsdoublenonac,roomsdoubleac,i);
       printf("THE TOTAL BILL IS %d\n",no_of_days*price);

       roomcancellation(roomssingleac,roomssinglenonac,roomsdoublenonac,roomsdoubleac,i);
    }
    return 0;// learn the importance of getchar() == it clears buffer
}