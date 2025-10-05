#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct book {
	char title[100];
	float price;
	int pages;
	char language[50];
	float weight;
	int year;
};

struct node {
	struct book data;
	struct node* next;
};
struct node* head = NULL;
struct node* current = NULL;

//void insertAtBeginning(struct book data) {
//	struct node* lk = (struct node*)malloc(sizeof(struct node));
//	lk->data = data;
//	lk->next = head;
//	head = lk;
//}

void insertAtEnd(struct book data) {
	struct node* lk = (struct node*)malloc(sizeof(struct node));
	lk->data = data;
	lk->next = NULL;
	if (head == NULL) {
		head = lk;
		return;
	}
	struct node* temp = head;
	while (temp->next != NULL) {
		temp = temp->next;
	}
	temp->next = lk;
}

void printList() {
	struct node* p = head;
	printf("\n=== HARRY POTTER BOOK SERIES ===\n");
	int counter = 1;
	while (p != NULL) {
		printf("\n--- Book #%d ---\n", counter++);
		printf("Title: %s\n", p->data.title);
		printf("Price: $%.2f\n", p->data.price);
		printf("Pages: %d\n", p->data.pages);
		printf("Language: %s\n", p->data.language);
		printf("Weight: %.2f g\n", p->data.weight);
		printf("Publication year: %d\n", p->data.year);
		p = p->next;
	}
	printf("\n================================\n");
}

int main() {
	struct book books[8] = {
		{"Harry Potter and the Philosopher's Stone", 19.99, 223, "Ukrainian", 450.5, 1997},
		{"Harry Potter and the Chamber of Secrets", 21.50, 251, "Ukrainian", 480.0, 1998},
		{"Harry Potter and the Prisoner of Azkaban", 22.75, 317, "Ukrainian", 520.5, 1999},
		{"Harry Potter and the Goblet of Fire", 24.99, 636, "Ukrainian", 750.0, 2000},
		{"Harry Potter and the Order of the Phoenix", 26.50, 766, "Ukrainian", 850.2, 2003},
		{"Harry Potter and the Half-Blood Prince", 23.95, 607, "Ukrainian", 780.7, 2005},
		{"Harry Potter and the Deathly Hallows", 27.99, 607, "Ukrainian", 790.0, 2007},
		{"Harry Potter and the Cursed Child", 29.99, 352, "Ukrainian", 500.0, 2016}
	};
	for (int i = 0; i < 8; i++) {
		insertAtEnd(books[i]);
	}
	printList();

	return 0;
}