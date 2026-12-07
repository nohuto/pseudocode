/*
 * XREFs of ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 * Callers:
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CCursorSizes::GetCurrentCursorSize(CCursorSizes *this)
{
  CCursorSizes *v1; // rbx
  unsigned __int64 *v2; // rdi

  v1 = this;
  v2 = (unsigned __int64 *)((char *)this + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LODWORD(v1) = *(_DWORD *)v1;
  CPushLock::ReleaseLock(v2);
  return (unsigned int)v1;
}
