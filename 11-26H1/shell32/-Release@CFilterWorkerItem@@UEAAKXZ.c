/*
 * XREFs of ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x18045F990
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x180461DB0 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterWorkerItem::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
