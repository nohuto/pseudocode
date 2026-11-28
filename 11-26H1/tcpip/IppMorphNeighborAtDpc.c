/*
 * XREFs of IppMorphNeighborAtDpc @ 0x14011F178
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14011EFB8 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 */

void __fastcall IppMorphNeighborAtDpc(__int64 a1, const void *a2, int a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v7; // rbx
  __int64 v8; // rdx
  int v9; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)a1, 0LL, a2);
  v7 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 6) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 6) = a3;
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v7, 0, 0, 0x43u);
    IppInvalidateDestinationCache(*(_QWORD *)a1, v8, v9);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
