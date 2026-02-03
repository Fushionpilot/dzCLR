#pragma once

namespace dzCLR {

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
	private: System::Windows::Forms::Label^ labelTitle;
	protected:
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::CheckBox^ checkCheese;
	private: System::Windows::Forms::CheckBox^ checkCorn;


	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ labelResult;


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
			this->labelTitle = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->checkCheese = (gcnew System::Windows::Forms::CheckBox());
			this->checkCorn = (gcnew System::Windows::Forms::CheckBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->labelResult = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// labelTitle
			// 
			this->labelTitle->AutoSize = true;
			this->labelTitle->Location = System::Drawing::Point(261, 65);
			this->labelTitle->Name = L"labelTitle";
			this->labelTitle->Size = System::Drawing::Size(47, 13);
			this->labelTitle->TabIndex = 0;
			this->labelTitle->Text = L"PIZZA!!!";
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(5) {
				L"Margherita", L"4 Cheeses", L"Capricciosa", L"Pepperoni",
					L"Hawaiian"
			});
			this->comboBox1->Location = System::Drawing::Point(210, 104);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(121, 21);
			this->comboBox1->TabIndex = 1;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(210, 145);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 2;
			// 
			// checkCheese
			// 
			this->checkCheese->AutoSize = true;
			this->checkCheese->Location = System::Drawing::Point(210, 180);
			this->checkCheese->Name = L"checkCheese";
			this->checkCheese->Size = System::Drawing::Size(62, 17);
			this->checkCheese->TabIndex = 3;
			this->checkCheese->Text = L"Cheese";
			this->checkCheese->UseVisualStyleBackColor = true;
			// 
			// checkCorn
			// 
			this->checkCorn->AutoSize = true;
			this->checkCorn->Location = System::Drawing::Point(210, 214);
			this->checkCorn->Name = L"checkCorn";
			this->checkCorn->Size = System::Drawing::Size(48, 17);
			this->checkCorn->TabIndex = 4;
			this->checkCorn->Text = L"Corn";
			this->checkCorn->UseVisualStyleBackColor = true;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(236, 255);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(116, 32);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Submit";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// labelResult
			// 
			this->labelResult->AutoSize = true;
			this->labelResult->Location = System::Drawing::Point(448, 104);
			this->labelResult->Name = L"labelResult";
			this->labelResult->Size = System::Drawing::Size(0, 13);
			this->labelResult->TabIndex = 6;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(585, 354);
			this->Controls->Add(this->labelResult);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->checkCorn);
			this->Controls->Add(this->checkCheese);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->labelTitle);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ pizzaRecipe = "Your pizza have:\n ";

		if (comboBox1->SelectedItem != nullptr) 
		{
			pizzaRecipe += comboBox1->SelectedItem->ToString() + ",";
		}

		if (checkCheese->Checked)
		{
			pizzaRecipe += "double cheese,\n";
		}
		if (checkCorn->Checked)
		{
			pizzaRecipe += "corn,\n";
		}

		if (!String::IsNullOrWhiteSpace(textBox1->Text))
		{
			pizzaRecipe += textBox1->Text;
		}

		labelResult->Text = pizzaRecipe;
		
	}
};	
}
