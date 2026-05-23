

#include <iostream>
#include <list>

#include"MyList.h"


int main()
{
	//Node<int> first(2);
	//Node<int> second(6);
	//first.next=&second;
	//Node<int> third(8);
	//second.next=&third;
	//Node<int> fourth(4);
	//third.next=&fourth;

	//Node<int>* p = &first;
	//while(p!=nullptr)
	//{
	//	p->show();
	//	p=p->next;
	//}

	//List<int> nums;
	//nums.push_back(6);
	//nums.push_back(4);
	//nums.push_back(8);
	//nums.push_back(2);

	//nums.showList();

	//DList<int> nums;
	//nums.push_back(6);
	//nums.push_back(4);
	//nums.push_back(8);
	//nums.push_back(2);

	//nums.show();
	//nums.show_reverse();

	DList<int> nums;
	nums.push_back(6);
	nums.push_back(4);
	nums.push_back(8);
	nums.push_back(2);
	//std::list<int>::iterator p;
	//std::list<int>::iterator pdel;
	//for (p = nums.begin(); p != nums.end(); p++)
	//{
	//	cout << *p << " ";
	//}
	//cout << endl;
	//for (int i : nums)
	//{
	//	cout << i << " ";
	//}
	//cout << endl;
	//for (p = nums.begin(); p != nums.end(); )
	//{
	//	pdel = p;
	//	p++;
	//	if (*pdel == 4)
	//	{
	//		cout <<"DELETE: " << *pdel << " ";
	//		nums.erase(pdel);

	//	}
	//	
	//}
	nums.show();
	
	cout << endl;
	nums.push_front(0);
	nums.insertBefore(4, 56);
	nums.insertAfter(2, 78);
	nums.show();
	cout << endl;
	nums.erase(56);
	nums.show();

	return 0;

}
