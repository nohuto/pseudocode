/*
 * XREFs of ??_ECElementAnimationGroup@@EEAAPEAXI@Z @ 0x1802FD660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 */

CElementAnimationGroup *__fastcall CElementAnimationGroup::`vector deleting destructor'(
        CElementAnimationGroup *this,
        char a2)
{
  CElementAnimationGroup::~CElementAnimationGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
