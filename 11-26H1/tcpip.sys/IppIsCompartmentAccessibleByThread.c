/*
 * XREFs of IppIsCompartmentAccessibleByThread
 * Callers:
 *     IpEnumerateAllInterfaces
 *     IpGetAllCompartmentParameters
 *     IpGetAllSortedAddressParameters
 *     IppGetAllMulticastForwardingParameters
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllCompartmentForwardingParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IppIsCompartmentAccessibleByThread(unsigned int *a1, _QWORD *a2, unsigned __int8 a3, __int64 a4)
{
  _QWORD *v5; // r14
  __int64 v7; // rbx
  int ThreadObjectCompartmentId; // esi
  KIRQL v9; // r12
  __int64 *v10; // rdx
  __int64 *i; // rdi
  signed __int64 v12; // rax
  bool v13; // cc
  signed __int64 v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-60h] BYREF

  v5 = a2;
  memset(v17, 0, sizeof(v17));
  if ( !a2 )
  {
    v7 = *((_QWORD *)a1 + 5);
    v5 = v17;
    NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v17, (__int64)v17 + 4);
    ThreadObjectCompartmentId = HIDWORD(v17[0]);
    if ( !HIDWORD(v17[0]) )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v9 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v10 = (__int64 *)(*(_QWORD *)(v7 + 19872)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v7 + 19868) - 1)));
    for ( i = (__int64 *)*v10; ; i = (__int64 *)*i )
    {
      if ( i == v10 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
        KeLowerIrql(v9);
        goto LABEL_14;
      }
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
    KeLowerIrql(v9);
    if ( i != (__int64 *)48 )
    {
      *(_OWORD *)&v17[1] = *(_OWORD *)((char *)i - 44);
      v12 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v13 = v12 <= 1;
      v14 = v12 - 1;
      if ( v13 )
      {
        if ( v14 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
      }
    }
  }
LABEL_14:
  LOBYTE(a4) = 1;
  return NetioIsCompartmentAccessibleByThread(*a1, (__int64)(a1 + 1), a3, a4, (__int64)v5);
}
