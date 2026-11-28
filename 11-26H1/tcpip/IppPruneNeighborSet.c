/*
 * XREFs of IppPruneNeighborSet @ 0x14001B5A4
 * Callers:
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppNeighborSetNeedsPruning @ 0x14001CE24 (IppNeighborSetNeedsPruning.c)
 *     IppPruneNeighborSetUnderLock @ 0x14011D850 (IppPruneNeighborSetUnderLock.c)
 */

void __fastcall IppPruneNeighborSet(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 344);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)IppNeighborSetNeedsPruning(a1 + 312) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    while ( *(_DWORD *)(v2 + 8) )
      ;
    LOBYTE(v5) = 1;
    IppPruneNeighborSetUnderLock(a1, a2, v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
