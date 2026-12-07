/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPECUtagCURSORSIZEINFO@@@Z
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(PULONG_PTR PushLock)
{
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}
