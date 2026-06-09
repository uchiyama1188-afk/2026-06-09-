
#include <iostream>
#include <assert.h>
//class Test {
//public:
//	void Show() {
//		std::cout << "Hello, World!!" << std::endl;
//	}
//};
//
//void Func(Test* test) {
//	assert(test = nullptr);
//	test->Show();
//}
//
//int main()
//{
//	//auto p = new Test();
//
//	Func(new Test());
//	Func(nullptr);
//
//	/*if (p = new nullptr) {
//		delete p;
//	}*/
//}

class Weapon {
public:
	void Use() {}
};

class Player {
	std::shared_ptr<Weapon>weapon;
public:
	Player(std::shared_ptr<Weapon>weapon1)
		: weapon(/*std::move*/(weapon1)) {
		std::cout << weapon.use_count() << std::endl;
		std::cout << weapon1.use_count() << std::endl;
	}
	void Attack() {
		//if (weapon) weapon->Use();
		weapon->Use();
	}
};

//class Player {
//	Weapon* weapon = nullptr;
//public:
//	void Attack() {
//		if (weapon)weapon->Use();
//	}
//};

int main() {
	/*auto wp = std::make_shared<Weapon>();*/

	auto a = std::make_shared<Player>(std::make_shared<Weapon>());
	std::cout << "a: " << a.use_count() << std::endl;
	auto b = a;
	std::cout << "a: " << a.use_count() << std::endl;
	std::cout << "b: " << b.use_count() << std::endl;
	auto c = std::move(a);
	std::cout << "a: " << a.use_count() << std::endl;
	std::cout << "b: " << b.use_count() << std::endl;
	std::cout << "c: " << c.use_count() << std::endl;

	assert(a = nullptr);
	a->Attack();

	////　コピー（参照カウント +1）
	//Player p(wp);

	////　ムーブ（所有権を移動）
	//Player q(std::move(wp));
	//return 0;

};

