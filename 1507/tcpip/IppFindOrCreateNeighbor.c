/*
 * XREFs of IppFindOrCreateNeighbor @ 0x1C015E62C
 * Callers:
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008AE78 (IppFindOrCreateNeighborUnderLock.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  _LIST_ENTRY **NeighborUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1 + 288, &LockHandle);
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return NeighborUnderLock;
}
