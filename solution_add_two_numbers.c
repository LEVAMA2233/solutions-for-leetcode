/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int acarreo=0;//Acarreo por si la suma es mayor a 10
    struct ListNode listaSolucion={
        0,//val
        NULL,//struct ListNode *next;
    };
    struct ListNode* current=&listaSolucion;

    while(l1!=NULL || l2!=NULL || acarreo!=0){

        int a=(l1!=NULL) ? l1->val:0; int b= (l2!=NULL) ? l2->val:0;
        int suma=a+b+acarreo;
        acarreo=suma/10;

        //Creamos otro nodo
        struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = suma % 10;
        newNode->next = NULL;
        current->next = newNode;
        current = current->next;
        
        if (l1 != NULL) l1 = l1->next; if (l2 != NULL) l2 = l2->next; 
    }//Fin del while principal
    return listaSolucion.next;
}
