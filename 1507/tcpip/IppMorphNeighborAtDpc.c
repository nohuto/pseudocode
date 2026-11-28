/*
 * XREFs of IppMorphNeighborAtDpc @ 0x1C008AC98
 * Callers:
 *     IppCreateBroadcastAddressForRoute @ 0x1C008B790 (IppCreateBroadcastAddressForRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008BA84 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppResetNeighborUnderLock @ 0x1C008B3A4 (IppResetNeighborUnderLock.c)
 */

void __fastcall IppMorphNeighborAtDpc(__int64 a1, const void *a2, int a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel(a1 + 288, &LockHandle);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, 0LL, a2);
  v7 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 9) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 9) = a3;
    IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v7, 0LL, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 4LL));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
