#include <stdio.h>
#include <string.h>
struct Student{
  int ID ;
  char Name[100];
  int Age ;
  float Marks ;
};
int main(){
  int n = 0 ;
  int i ;
  int j ;
  int Choice ;
  int NewStudents ;
  int searchId;
  int Found;
  struct Student students[50];
  do{
    printf(" 1. Add Student\n");
    printf(" 2. Display Students\n");
    printf(" 3. Search Student\n");
    printf(" 4. Update Student\n");
    printf(" 5. Delete Student\n");
    printf(" 6. Exit\n");    
    printf("Enter your Choice:");
    scanf("%d" , &Choice);   
    switch(Choice){
      case 1:printf("Enter Number of Students:");
      scanf("%d",&NewStudents);
      if(NewStudents>50 || NewStudents<1){
      printf("Inavalid number of students!");
      }
    else if(n+NewStudents > 50){
     printf("Not Enough Space");

    }
    else{
      for(i=n ; i<n+NewStudents;i++){
        printf("Enter Student Id:");
        scanf("%d" , &students[i].ID);
        getchar();
        printf("Enter Student Name:");
        fgets(students[i].Name , 100 , stdin);
        printf("Enter Student Age:");
        scanf("%d" , &students[i].Age);
        printf("Enter Student Marks:");
        scanf("%f" , &students[i].Marks);
        
      }
      n = n+NewStudents;
    }
     break;
      case 2:
      if(n==0){
        printf("No Students registered Yet!");
      }else{
      for( i=0; i<n ; i++){
      printf("Student ID :%d\n" , students[i].ID);
      printf("Student Name:%s\n", students[i].Name );
      printf("Student Age:%d\n", students[i].Age );
      printf("Student Mark:%f\n",students[i].Marks );
      }
      }
      break;
      case 3:
      Found = 0 ;
      printf("Enter Student Id to search:");
      scanf("%d" ,&searchId);
      for(i=0 ; i<n ; i++){
        if(students[i].ID == searchId){
         printf("Student ID :%d\n" , students[i].ID);
         printf("Student Name:%s\n", students[i].Name );
         printf("Student Age:%d\n", students[i].Age );
         printf("Student Mark:%f\n",students[i].Marks );
         Found = 1 ;
        }
       }
        if(Found == 0 ){
        printf("Student not Found");
        }
      break;
      case 4:
      Found = 0 ;
      printf("Enter Student ID to update:");
      scanf("%d" , &searchId);
      for(int i=0 ; i<n ; i++){
        if(students[i].ID == searchId){
         printf("Student ID :%d\n" , students[i].ID);
         printf("Student Name:%s\n", students[i].Name );
         printf("Student Age:%d\n", students[i].Age );
         printf("Student Mark:%f\n",students[i].Marks );
         printf("Enter New Name:");
         getchar();
         fgets(students[i].Name , 100 , stdin);
         printf("Enter New Age:");
         scanf("%d" , &students[i].Age);
         printf("Enter New Marks:");
         scanf("%f" ,&students[i].Marks );
         printf("Student details updated successfully!\n");
         Found = 1 ;
        }
      }
      if(Found == 0){
        printf("Student not found!\n");
      }
      break;
      case 5:
      Found = 0;
      printf("Enter Student ID to delete:");
      scanf("%d" , &searchId);
      for(i = 0 ; i<n ; i++){
        if(students[i].ID == searchId){
          for(j = i ; j < n-i ; j++){
            students[j] = students[j + 1];
          }
          n -- ;
          Found = 1 ;
         printf("Student deleted successfully!\n");
        }
        
        }
        if(Found == 0){
          printf("Student Not Found!\n");

      }
       break; 
      case 6 :printf("Exiting");
      break;
      default:printf("Invalid Choice");
       
    }
  }while(Choice!=6);
}  