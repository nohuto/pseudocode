/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18049F130
 * Callers:
 *     ?Release@CNewMenu@@UEAAKXZ @ 0x18049FD00 (-Release@CNewMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x18049EF88 (--1CNewMenu@@EEAA@XZ.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
