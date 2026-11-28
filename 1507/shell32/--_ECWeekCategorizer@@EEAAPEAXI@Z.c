/*
 * XREFs of ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x180220810
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x180220640 (--1CWeekCategorizer@@EEAA@XZ.c)
 */

CWeekCategorizer *__fastcall CWeekCategorizer::`vector deleting destructor'(CWeekCategorizer *this, char a2)
{
  CWeekCategorizer::~CWeekCategorizer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
