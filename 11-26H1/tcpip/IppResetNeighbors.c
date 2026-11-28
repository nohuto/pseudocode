/*
 * XREFs of IppResetNeighbors @ 0x14018ADA8
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x14004D688 (IppResetNeighborsUnderNSLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

void __fastcall IppResetNeighbors(__int64 *a1, __int64 a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
