/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18045A9F8
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x180171CF0 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x18045C320 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x18045A804 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
