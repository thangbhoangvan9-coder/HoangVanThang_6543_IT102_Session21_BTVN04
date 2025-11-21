#include <stdio.h>

struct book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	struct book books[3];
	
    for(int i = 0; i < 3; i++){
    	printf("nhap so sach thu %d\n", i + 1);
    	
		getchar();
    	
    printf("nhap ten sach:  ");
	fgets(books[i].title, sizeof(books[i].title), stdin);
 	
	printf("nhap  ten tac gia : ");
	fgets(books[i].author, sizeof(books[i].author), stdin);
	
	printf("nhap gia tien: ");
	scanf("%f", &books[i].price);
	
	}
	
	
	
	printf("Danh sach cac cuon sach");
	for(int i = 0; i < 3; i++){
		printf("sach %d\n", i +1);
		printf("Ten sach : %s\n", books[i].title);
		printf("Tac gia: %s\n", books[i].author);
		printf("Gia tien: %f\n", books[i].price);
	}
	
	return 0;

}