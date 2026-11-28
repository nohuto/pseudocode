/*
 * XREFs of ??_ECPowerButton@@UEAAPEAXI@Z @ 0x18029DA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPowerButton@@UEAA@XZ @ 0x18029D9FC (--1CPowerButton@@UEAA@XZ.c)
 */

CPowerButton *__fastcall CPowerButton::`vector deleting destructor'(CPowerButton *this, char a2)
{
  CPowerButton::~CPowerButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
