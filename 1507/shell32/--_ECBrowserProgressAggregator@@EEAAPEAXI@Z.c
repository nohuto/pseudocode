/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800796D0
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800785D0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180079584 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
