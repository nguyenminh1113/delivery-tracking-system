#ifndef DEFINITIONS_H_INCLUDED
#define DEFINITIONS_H_INCLUDED

typedef struct {
    int id;
    char customerName[50];
    char address[100];
    char status[20];   // PENDING / SHIPPING / DELIVERED
} Order;

typedef struct Node {
    Order data;
    struct Node* next;
} Node;

typedef struct {
    Node* front;
    Node* rear;
} Queue;

#endif // DEFINITIONS_H_INCLUDED
