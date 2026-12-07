/*
 * XREFs of IppFindOrCreateNeighborAtDpc
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     IppCreateNeighbor
 *     IppFindNeighborUnderNSLock
 *     IppInitializeNeighbor
 */

void *__fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  int v8; // esi
  void *NeighborUnderNSLock; // rdi
  _QWORD *Neighbor; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
  {
    ;
  }
  v8 = 1;
  if ( a4 != 2 )
  {
    v8 = a4;
  }
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    if ( v8 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    {
      NeighborUnderNSLock = 0LL;
    }
    else
    {
      Neighbor = IppCreateNeighbor(a1);
      NeighborUnderNSLock = Neighbor;
      if ( Neighbor )
      {
        NeighborUnderNSLock = IppInitializeNeighbor((_QWORD **)Neighbor, (__int64)a2, a3, v8);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
