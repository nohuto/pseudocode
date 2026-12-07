/*
 * XREFs of IppFindOrCreateNeighbor
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppRedirectPath
 * Callees:
 *     IppFindOrCreateNeighborUnderLock
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
  {
    ;
  }
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock((_QWORD *)a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return NeighborUnderLock;
}
