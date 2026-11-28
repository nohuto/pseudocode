/*
 * XREFs of IppResetNeighborsAtDpc @ 0x14018AE10
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 * Callees:
 *     IppResetNeighborsUnderNSLock @ 0x14004D688 (IppResetNeighborsUnderNSLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 */

void __fastcall IppResetNeighborsAtDpc(__int64 *a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 37), &LockHandle);
  IppResetNeighborsUnderNSLock(a1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
