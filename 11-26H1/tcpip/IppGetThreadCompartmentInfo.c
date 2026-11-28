/*
 * XREFs of IppGetThreadCompartmentInfo @ 0x14008A1E0
 * Callers:
 *     Ipv4EnumerateAllPaths @ 0x14003B910 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllInterfaceHopParameters @ 0x140088F70 (IpGetAllInterfaceHopParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 *     Ipv6EnumerateAllPaths @ 0x14010C6B0 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllSitePrefixParameters @ 0x140128830 (IpGetAllSitePrefixParameters.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // r15
  __int64 *v6; // rdx
  __int64 *i; // rdi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), a2, a2 + 4);
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (__int64 *)(*(_QWORD *)(a1 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = (__int64 *)*v6; ; i = (__int64 *)*i )
  {
    if ( i == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v5);
      return;
    }
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v5);
  if ( i != (__int64 *)48 )
  {
    *(_OWORD *)(a2 + 8) = *(_OWORD *)((char *)i - 44);
    v8 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
    }
  }
}
