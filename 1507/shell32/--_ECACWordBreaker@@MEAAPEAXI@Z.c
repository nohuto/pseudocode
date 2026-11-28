/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180357A00
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18045A670 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18045A1B4 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
