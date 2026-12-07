/*
 * XREFs of ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPECUtagCURSORSIZEINFO@@@Z
 * Callers:
 *     NtUserGetRequiredCursorSizes
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RtlCopyVolatileMemory
 */

void __fastcall CCursorSizes::HandleRequestCursorSizesRequest(
        CCursorSizes *this,
        volatile struct tagCURSORSIZEINFO *a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 8, 0);
  RtlCopyVolatileMemory(a2, (char *)this + 24, 0x28uLL);
  CPushLock::ReleaseLock((PULONG_PTR)this + 8);
}
