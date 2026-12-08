#include <stdio.h>
#include <locale.h>
#define AR_LEN 1000

typedef struct {
	int year;
	int month;
	int day;
}Date;

typedef struct {
	Date date;
	char surname[100];
	char model_car[100];
	char city[100];
	int price;
}Cars;

int main() {
	setlocale(LC_ALL, "");
	
	FILE *wow = fopen("wow.txt", "r");
	if (wow == NULL) {
		printf("Не удалось открыть wow.txt\n");
		return 1;
	}
	
	Cars arr[AR_LEN];
	int count = 0;
	Cars rec;
	
	printf("Машины- \n");
	while(count < AR_LEN && fscanf(wow, "%d.%d.%d %99s %99s %99s %d", 
		&rec.date.year,
				&rec.date.month, 
					&rec.date.day, 
						rec.surname,
							rec.model_car,
								rec.city,
								   &rec.price) == 7) {
		arr[count] = rec;
		count = count + 1;
		printf("%02d.%02d.%04d %s %s %s - %d\n", 
			   rec.date.year, rec.date.month, rec.date.day, rec.surname, rec.model_car, rec.city, rec.price);
	}
	
	fclose(wow);
	
	return 0;
}
