/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z @ 0x1803A61A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803A592C (--1CObservableItem@@EEAA@XZ.c)
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
