/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00A4820
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00A47B0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C0208BF8 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v2; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01C7088, &v2);
  if ( byte_1C01C7091 )
  {
    v1 = 1LL;
    v0 = dword_1C01C7080 != 0;
  }
  byte_1C01C7091 = 0;
  WfpReleaseSmallWriteLock(v1, &v2);
  if ( v0 )
  {
    while ( dword_1C01C7080 )
      IPSecDelayExecution();
  }
  if ( qword_1C01C6FC8 )
  {
    FwpmEngineClose0(qword_1C01C6FC8);
    qword_1C01C6FC8 = 0LL;
  }
}
