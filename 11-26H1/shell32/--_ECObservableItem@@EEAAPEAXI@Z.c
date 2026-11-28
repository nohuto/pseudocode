/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z @ 0x180377590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItem@@EEAA@XZ @ 0x1802659C4 (--1CObservableItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
