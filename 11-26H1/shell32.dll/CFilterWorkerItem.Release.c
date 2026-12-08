/*
 * XREFs of ?Release@CFilterWorkerItem@@UEAAKXZ
 * Callers:
 *     CFilterWorkerItem_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterWorkerItem::`vftable';
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
