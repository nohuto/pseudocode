/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x18038F8C0
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x18038FB20 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x18038F82C (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
