/*
 * XREFs of ??_ECCommandButton@@UEAAPEAXI@Z @ 0x18010F140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandButton@@UEAA@XZ @ 0x18010F21C (--1CCommandButton@@UEAA@XZ.c)
 */

CCommandButton *__fastcall CCommandButton::`vector deleting destructor'(CCommandButton *this, char a2)
{
  CCommandButton::~CCommandButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
