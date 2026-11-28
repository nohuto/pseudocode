/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x14008C3A0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400FAF6C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14008C97C (IppCreateNeighbor.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // esi
  __int64 NeighborUnderNSLock; // rdi
  void *Neighbor; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  v8 = 1;
  if ( a4 != 2 )
    v8 = a4;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    if ( v8 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    {
      NeighborUnderNSLock = 0LL;
    }
    else
    {
      Neighbor = (void *)IppCreateNeighbor(a1);
      NeighborUnderNSLock = (__int64)Neighbor;
      if ( Neighbor )
        NeighborUnderNSLock = IppInitializeNeighbor(Neighbor);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
