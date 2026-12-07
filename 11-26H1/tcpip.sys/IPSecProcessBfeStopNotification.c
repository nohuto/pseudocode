/*
 * XREFs of IPSecProcessBfeStopNotification
 * Callers:
 *     IPSecBfeStateChangeCallback
 * Callees:
 *     IPSecDelayExecution
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
    {
      IPSecDelayExecution();
    }
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
