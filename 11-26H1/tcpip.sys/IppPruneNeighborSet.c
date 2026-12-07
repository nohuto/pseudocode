/*
 * XREFs of IppPruneNeighborSet
 * Callers:
 *     IppNeighborSetTimeout
 * Callees:
 *     IppNeighborSetNeedsPruning
 *     IppPruneNeighborSetUnderLock
 */

void __fastcall IppPruneNeighborSet(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 344);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( IppNeighborSetNeedsPruning(a1 + 312) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    while ( *(_DWORD *)(v2 + 8) )
    {
      ;
    }
    IppPruneNeighborSetUnderLock(a1, a2, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
