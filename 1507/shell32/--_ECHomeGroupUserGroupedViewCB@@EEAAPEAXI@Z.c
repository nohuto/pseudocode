/*
 * XREFs of ??_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z @ 0x180435C88
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z @ 0x180171510 (--_ECHomeGroupUserGroupedViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x180435A5C (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedViewCB *__fastcall CHomeGroupUserGroupedViewCB::`vector deleting destructor'(
        CHomeGroupUserGroupedViewCB *this,
        char a2)
{
  CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
