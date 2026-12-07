/*
 * XREFs of IoPerfReset
 * Callers:
 *     EtwpDisableKernelTrace
 *     IoUnregisterIoTracking
 * Callees:
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall IoPerfReset(char a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &LockHandle);
  if ( (a1 & 1) != 0 && !--dword_140E664EC )
  {
    IopPerfStatus &= ~1u;
  }
  if ( (a1 & 2) != 0 && !--dword_140E664F0 )
  {
    IopPerfStatus &= ~2u;
  }
  if ( !IopPerfStatus )
  {
    IopUpdateFunctionPointers(2, 0, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
