/*
 * XREFs of ??_ECGroupsLayoutResolver@@UEAAPEAXI@Z @ 0x1805C3F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805C3BA0 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 */

CGroupsLayoutResolver *__fastcall CGroupsLayoutResolver::`vector deleting destructor'(
        CGroupsLayoutResolver *this,
        char a2)
{
  CGroupsLayoutResolver::~CGroupsLayoutResolver(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
