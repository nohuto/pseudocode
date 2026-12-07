/*
 * XREFs of ??1CPropertyButton@@UEAA@XZ
 * Callers:
 *     ??_ECPropertyButton@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CPropertyButton::~CPropertyButton(LPVOID *this)
{
  CoTaskMemFree(this[26]);
  DirectUI::Button::~Button((DirectUI::Button *)this);
}
