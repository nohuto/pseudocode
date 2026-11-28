/*
 * XREFs of ??_ECViewSwitchButton@@UEAAPEAXI@Z @ 0x1802EF870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CViewSwitchButton *__fastcall CViewSwitchButton::`vector deleting destructor'(CViewSwitchButton *this, char a2)
{
  *(_QWORD *)this = &CViewSwitchButton::`vftable';
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
