/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x14019FA74
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x14019F9D0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1402725D4 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_140230E48, &LockHandle);
  if ( byte_140230E51 )
  {
    v1 = 1LL;
    v0 = dword_140230E40 != 0;
  }
  byte_140230E51 = 0;
  WfpReleaseSmallWriteLock(v1, &LockHandle);
  if ( v0 )
  {
    while ( dword_140230E40 )
      IPSecDelayExecution();
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
