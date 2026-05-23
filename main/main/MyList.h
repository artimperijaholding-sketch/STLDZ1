#pragma once
#include <iostream>

using std::cout;
using std::endl;


template<typename T>
class Node
{
public:
	T info;
	Node* next;

	Node(T value) { info = value; next = nullptr; }
	void show()const
	{
		cout<<"INFO: "<<info<<endl;
		cout << "\tNext: " << next << endl << endl;
	}

};

template<typename U>
class List
{
	Node<U>* head;
	Node<U>* tail;
public:
	List()
	{
		head = tail = nullptr;
	}
	
	void push_back(U value)
	{
		Node <U>* item = new Node<U>(value);
		if (head == nullptr || tail == nullptr)
		{
			head = tail = item;
		}
		else {
			tail->next = item;
			tail = item;
		}
	}

	void showList()
	{
		Node<U>* p = head;
		while (p != nullptr)
		{
			cout<< p->info<<" ";
			p = p->next;
		}
	}
};

template<typename T>
class DNode
{
public:
	T info;
	DNode* prev;
	DNode* next;

	DNode(T value) { info = value; prev = nullptr; next = nullptr; }
	void show()const
	{
		cout << "INFO: " << info << endl;
		cout << "\tPrev: " << prev << endl;
		cout << "\tNext: " << next << endl << endl;
	}

};
template<typename U>
class DList 
{
	DNode<U>* head;
	DNode<U>* current;
public:
	DList() { head = nullptr; current = nullptr; }
	~DList()
	{
		DNode<U>* p = head;
		if (p == nullptr)return;
		if (p->next == nullptr)
		{
			delete p;
			head = current = nullptr;
		}
		else
		{
			
			while (p->next != nullptr)
			{
				p = p->next;
				
				delete p->prev;
				
			}
			
			delete p;
		}
	}

	void push_back(U value) 
	{ 
		DNode<U>* item = new DNode<U>(value);
		if (head == nullptr || current == nullptr)
		{
			head=current=item;
		}
		else
		{
			current->next = item;
			item->prev = current;
			current = item;
		}
	}
	void show() 
	{
		DNode<U>* p = head;
		while (p != nullptr)
		{
			cout << p->info << " ";
			p = p->next;
		}
		cout << endl;
	}
	void show_reverse() 
	 { 
		DNode<U>* p = current;
		while (p != nullptr)
		{
			cout << p->info << " ";
			p = p->prev;
		}
		cout << endl;
	}
	DNode<U>* search(U value)
	{ 
		DNode<U>* p = head;
		while (p != nullptr)
		{
			if (p->info == value)
			{
				return p;
			}
			p = p->next;
		}
		return nullptr;
	}

	void push_front(U value)
	{
		DNode<U>* item = new DNode<U>(value);
		if (head == nullptr || current == nullptr)
		{
			head = current = item;
		}
		else
		{
			item->next = head;
			head->prev = item;
			head = item;
		}
	}
		void insertBefore(U before, U value)
		{
			DNode<U>* p = search(before);
			if (p == nullptr)return;
			if (p == head) { push_front(value); return; }
			DNode<U>* item = new DNode<U>(value);
			item->next = p;
			item->prev = p->prev;
			p->prev->next = item;
			p->prev = item;

		}
		void insertAfter(U after, U value)
		{
			DNode<U>* p = search(after);
			if (p == nullptr)return;
			if (p == current) { push_back(value); return; }
			DNode<U>* item = new DNode<U>(value);
			item->next = p->next;
			item->prev = p;
			p->next->prev = item;
			p->next = item;
		}
		void erase(U value)
		{
			DNode<U>* p = search(value);
			if (p == nullptr)return;
			if (p == head && p == current) {
				delete p;
				head = current = nullptr;
				return;
			}
			if (p == head)
			{
				head = head->next;
				head->prev = nullptr;
				delete p;
			}
			else if (p == current)
			{
				current = current->prev;
				current->next = nullptr;
				delete p;
			}
			else
			{
				p->prev->next = p->next;
				p->next->prev = p->prev;
				delete p;
			}

		}
	
};
