/*
 * XREFs of ??_GPauseButton@@UEAAPEAXI@Z @ 0x180330300
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

PauseButton *__fastcall PauseButton::`scalar deleting destructor'(PauseButton *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
