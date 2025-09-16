#include<stdio.h>
#include<string.h>
//programing c assessment

// create ther function

//this function using for two string are equal  or not 
void equal(char s1[20],char s2[20]){
	
	if(strcmp(s1,s2)==0){
		printf("string are equal");
	}else{
		printf("string are not equal");
	}
};

//this function are using for copy 1 string to another string 
void copy(char s2[20],char s1[20]){
	
	    strcpy(s1,s2);   //copy cunction (copy s2 in s1)
	    printf("\ncopy is s2 = %s ",s1);
};

//this function are using for add one atring to another
void concat(char s2[20],char s1[20]){
	
	    strcat(s2, s1);  // add string s1 in s2
       	printf("\nconcat is  = %s ",s2);
};

//this function are using for revese string
void reverseString(char s2[20]) {
	
        int l = 0;
        int r = strlen(s2) - 1;
        char temp;
    

    while (l < r) {  // this loop using for print reverse order
    
        temp  = s2[l];
        s2[l] = s2[r];
        s2[r] = temp;
        l++;
        r--;
       
    }
};


int main (){
	int num;
	
	while(num!=8){   // if user rnter 8 close the loop and end program
	
	char A[200],B[20];
	printf("1.Equality\n");
    printf("2.String copy\n");
    printf("3.Concat\n");
    printf("4.show\n");
    printf("5.Reverse\n");
    printf("6.Palindrom\n");
    printf("7.Sub String\n");
    printf("8.Exit\n");
	
	printf("Enter a number for perform the perticular task\n");
	scanf("%d",&num); //ask user for parform the perticular task

if (num<0 || num>9 ){  //if user enter another number print this masseg
		printf("This Number is not valid:\n");
		
}

if (num==1){// if user enter 1 perform this task
		printf("enter string 1:\n");
		scanf("%s",A);
		printf("enter string 2:\n");
		scanf("%s",B);
	equal(A,B);
}
if (num==2){// if user enter 1 perform this task
		printf("enter string s1:\n");
		scanf("%s",A);
		
	    copy(A,B);
	
}
if (num==3){// if user enter 1 perform this task
		printf("enter string s1:\n");
		scanf("%s",A);
		
		printf("enter string s1:\n");
		scanf("%s",B);
		
		concat(A,B);
}
if (num==4){
		printf("enter string s1:\n");
	    scanf("%s",A);
	    
	    printf("you Entre this string = %s",A);
		
}			    
if (num==5){
		printf("enter string s1:\n");
		scanf("%s",A);
		
	   reverseString(A);
	   	printf("reverse is = %s\n ",A);
}
if (num==6){   
		int number, original, reverse = 0, digit;

        printf("Enter an integer: ");
        scanf("%d", &number);

        original = number;

    // Reverse the number
    while (number != 0) {
        digit = number % 10;
        reverse = reverse * 10 + digit;
        number = number / 10;
    }
	   if(original==reverse){
	   
	   	        printf("\n number is palindrom = %d",reverse);
	   }else{
	        	printf("\n number is not palindrom = %d",reverse);
	}
	   
}
if (num==7){
	int a,b,i;
   printf("Enter a string");
   scanf("%s",A);
   
   printf("enter a ");
   scanf("%d",&a);
   
   printf("enter b ");
   scanf("%d",&b);
   
   for(i=a;i<=b;i++){
        	printf("%c",A[i]);
   }
	
	  
}
	printf("\n");
	
}
printf("Thanks For Using My Program\n");

printf("\nDevelop By Arbaz Siddiqui");

}



