/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1400B74B0
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1400B6660 (IpEnumerateAllInterfaces.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x140122A90 (Ipv6SetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x140146D10 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x14018A4F8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14018FBD0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x140190514 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140195E40 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x14019660C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppIsCompartmentAccessibleByThread(unsigned int *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rbx
  int ThreadObjectCompartmentId; // esi
  KIRQL v7; // r12
  __int64 *v8; // rdx
  __int64 *i; // rdi
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-60h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( !a2 )
  {
    v5 = *((_QWORD *)a1 + 5);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v15, (char *)v15 + 4);
    ThreadObjectCompartmentId = HIDWORD(v15[0]);
    if ( !HIDWORD(v15[0]) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v8 = (__int64 *)(*(_QWORD *)(v5 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19868) - 1)));
    for ( i = (__int64 *)*v8; ; i = (__int64 *)*i )
    {
      if ( i == v8 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
        KeLowerIrql(v7);
        return NetioIsCompartmentAccessibleByThread(*a1, a1 + 1, a3);
      }
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
    KeLowerIrql(v7);
    if ( i != (__int64 *)48 )
    {
      *(_OWORD *)&v15[1] = *(_OWORD *)((char *)i - 44);
      v10 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v11 = v10 <= 1;
      v12 = v10 - 1;
      if ( v11 )
      {
        if ( v12 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
      }
    }
  }
  return NetioIsCompartmentAccessibleByThread(*a1, a1 + 1, a3);
}
