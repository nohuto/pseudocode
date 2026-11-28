/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x1803775D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1802657AC (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x168);
  return this;
}
