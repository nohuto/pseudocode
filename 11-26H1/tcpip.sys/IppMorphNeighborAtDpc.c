/*
 * XREFs of IppMorphNeighborAtDpc
 * Callers:
 *     IppCreateBroadcastAddressForRoute
 *     IppDeleteBroadcastAddressForRoute
 * Callees:
 *     IppDereferenceNeighbor
 *     IppFindNeighborUnderNSLock
 *     IppInvalidateDestinationCache
 *     IppResetNeighborUnderLock
 */

void __fastcall IppMorphNeighborAtDpc(__int64 a1, const void *a2, int a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  char *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
  {
    ;
  }
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)a1, 0LL, a2);
  v7 = (char *)NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 6) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 6) = a3;
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v7, 0, 0, 67);
    IppInvalidateDestinationCache(*(_QWORD *)a1, v8, v9);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
