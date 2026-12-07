/*
 * XREFs of ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 * Callers:
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     GetCursorSizesIndexFromDpi
 */

__int64 __fastcall CCursorSizes::GetSizeForDpi(CCursorSizes *this, unsigned int a2)
{
  unsigned int v4; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 8, 0);
  v4 = *((_DWORD *)this + 2 * (unsigned int)GetCursorSizesIndexFromDpi(a2) + 7);
  CPushLock::ReleaseLock((PULONG_PTR)this + 8);
  return v4;
}
