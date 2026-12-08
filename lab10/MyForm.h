#pragma once
#include <forward_list>  
#include <utility>
namespace lab10 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::ListBox^ listBox3;
	private: System::Windows::Forms::ListBox^ listBox4;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->listBox3 = (gcnew System::Windows::Forms::ListBox());
			this->listBox4 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(217, 377);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(104, 22);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Результат";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(683, 377);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(104, 22);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Результат";
			// 
			// listBox1
			// 
			this->listBox1->BackColor = System::Drawing::Color::PeachPuff;
			this->listBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 25;
			this->listBox1->Location = System::Drawing::Point(28, 115);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(144, 204);
			this->listBox1->TabIndex = 3;
			// 
			// listBox2
			// 
			this->listBox2->BackColor = System::Drawing::Color::LemonChiffon;
			this->listBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox2->FormattingEnabled = true;
			this->listBox2->ItemHeight = 25;
			this->listBox2->Location = System::Drawing::Point(221, 115);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(144, 204);
			this->listBox2->TabIndex = 4;
			// 
			// listBox3
			// 
			this->listBox3->BackColor = System::Drawing::Color::PeachPuff;
			this->listBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox3->FormattingEnabled = true;
			this->listBox3->ItemHeight = 25;
			this->listBox3->Location = System::Drawing::Point(429, 115);
			this->listBox3->Name = L"listBox3";
			this->listBox3->Size = System::Drawing::Size(144, 204);
			this->listBox3->TabIndex = 5;
			// 
			// listBox4
			// 
			this->listBox4->BackColor = System::Drawing::Color::LemonChiffon;
			this->listBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox4->FormattingEnabled = true;
			this->listBox4->ItemHeight = 25;
			this->listBox4->Location = System::Drawing::Point(655, 115);
			this->listBox4->Name = L"listBox4";
			this->listBox4->Size = System::Drawing::Size(144, 204);
			this->listBox4->TabIndex = 6;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::LightSalmon;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(33, 367);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(139, 40);
			this->button1->TabIndex = 7;
			this->button1->Text = L"Обчислити";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::LightSalmon;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(429, 367);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(164, 40);
			this->button2->TabIndex = 8;
			this->button2->Text = L"Обчислити";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Honeydew;
			this->ClientSize = System::Drawing::Size(895, 491);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox4);
			this->Controls->Add(this->listBox3);
			this->Controls->Add(this->listBox2);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	std::forward_list<int> list = { 3, 8, 5, 10, 7, 4, 9 };

	listBox1->Items->Clear();
	for (int x : list) {
		listBox1->Items->Add(x.ToString());
	}

	bool found = false;     
	int lastEven = 0;       
	for (int x : list) {
		if (x % 2 == 0) {    
			lastEven = x;   
			found = true;
		}
	}

	listBox2->Items->Clear();

	if (!found) {
		label1->Text = L"Парних елементів немає, список без змін";
		for (int x : list) {
			listBox2->Items->Add(x.ToString());
		}
		return;
	}

	label1->Text = L"Останній парний елемент: " + lastEven.ToString();

	for (auto it = list.begin(); it != list.end(); ++it) {
		if (*it % 2 != 0) {                       
			it = list.insert_after(it, lastEven); 
		}                                       
	}

	for (int x : list) {
		listBox2->Items->Add(x.ToString());
	}
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	array<String^>^ names = { L"Пн", L"Вт", L"Ср", L"Чт", L"Пт", L"Сб", L"Нд" };

	std::forward_list<std::pair<int, int>> week = {
		{ 0, 12 },{ 1, 3 },{ 2, 8 },{ 3, 4 },{ 4, 15 },{ 5, 2 },{ 6, 6 }
	};

	int before = 0;
	listBox3->Items->Clear();
	for (auto d : week) {
		listBox3->Items->Add(names[d.first] + L": " + d.second.ToString());
		before++;
	}

	auto prev = week.before_begin();     
	auto curr = week.begin();           
	while (curr != week.end()) {
		if (curr->second < 5) {
			curr = week.erase_after(prev);
		}
		else {
			prev = curr;
			++curr;
		}
	}

	int after = 0;
	listBox4->Items->Clear();
	for (auto d : week) {
		listBox4->Items->Add(names[d.first] + L": " + d.second.ToString());
		after++;
	}

	label2->Text = L"Видалено днів: " + (before - after).ToString();
}
};
}
