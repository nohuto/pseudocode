/*
 * XREFs of ??_GCContentTransitionAnimationGroup@@EEAAPEAXI@Z @ 0x180300910
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContentTransitionAnimationGroup@@EEAA@XZ @ 0x180300798 (--1CContentTransitionAnimationGroup@@EEAA@XZ.c)
 */

CContentTransitionAnimationGroup *__fastcall CContentTransitionAnimationGroup::`scalar deleting destructor'(
        CContentTransitionAnimationGroup *this,
        char a2)
{
  CContentTransitionAnimationGroup::~CContentTransitionAnimationGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
