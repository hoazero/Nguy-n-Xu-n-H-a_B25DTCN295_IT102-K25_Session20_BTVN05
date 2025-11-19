#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[20];
};

int main(){
	struct Student students[50] = {
		{1, "Hoa", 18, "0971283347"},
		{2, "Anh", 18, "0971555123"},
		{3, "Linh", 18, "0911115467"},
		{4, "Thao", 18, "0369991235"},
		{5, "Yen", 18, "0366666999"}
		
	};
	int n = 5;
	int searchId;
	printf("nhap id inh vien can sua ");
	scanf("%d", &searchId);
	getchar();
	
	int found = -1;
	for(int i = 0; i < n; i++){
		if(students[i].id == searchId){
			found = i;
			break;
		}
	}
	
	if(found == -1){
		printf("khong tim thay sv co id %d\n", searchId);
	}else{
		printf("Da tim thay\n");
		printf("Nhap ten moi ");
		fgets(students[found].name, sizeof(students[found].name), stdin);
		students[found].name[strcspn(students[found].name, "\n")] = '\0';
		
		printf("nhap tuoi moi ");
		scanf("%d", &students[found].age);
		fflush(stdin);
		printf("Nhap SDT moi ");
		fgets(students[found].phoneNumber, sizeof(students[found].phoneNumber), stdin);
		students[found].phoneNumber[strcspn(students[found].phoneNumber, "\n")] = '\0';
	}
	
	for(int i = 0; i < n; i++){
		printf("ID %d | Name %s | Age %d | SDT %s\n",
		students[i].id,students[i].name,students[i].age,students[i].phoneNumber);
	}
	
	return 0;
}
