/*
 * XREFs of IppGetThreadCompartmentInfo
 * Callers:
 *     IpEnumerateAllNeighbors
 *     IpGetAllCompartmentParameters
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSitePrefixParameters
 *     IpGetAllSubInterfaceParameters
 *     IppEnumerateAllAddresses
 *     IppGetAllLocalAddressParameters
 *     IpSetAllNeighborParameters
 *     Ipv4EnumerateAllPaths
 *     Ipv6EnumerateAllPaths
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  int Next_high; // esi
  KIRQL v5; // r15
  __int64 *v6; // rdx
  __int64 *i; // rdi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  a2->LockQueue = 0LL;
  *(_QWORD *)&a2->OldIrql = 0LL;
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)a2, (__int64)&a2->LockQueue.Next + 4);
  Next_high = HIDWORD(a2->LockQueue.Next);
  if ( !Next_high )
  {
    Next_high = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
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
  v6 = (__int64 *)(*(_QWORD *)(a1 + 19872) + 16LL * (Next_high & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = (__int64 *)*v6; ; i = (__int64 *)*i )
  {
    if ( i == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v5);
      return;
    }
    if ( *((_DWORD *)i - 12) == Next_high )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v5);
  if ( i != (__int64 *)48 )
  {
    *(_OWORD *)&a2->LockQueue.Lock = *(_OWORD *)((char *)i - 44);
    v8 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    v10 = v8 - 1;
    if ( v9 )
    {
      if ( v10 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(
        (PIO_WORKITEM)i[10],
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        i - 6);
    }
  }
}
