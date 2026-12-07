/*
 * XREFs of IppFindInterfaceForThread
 * Callers:
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSubInterfaceParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetExactProxyNeighbor
 *     IppValidateSetAllInterfaceParameters
 *     IppValidateSetAllLocalAddressParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     IpSetAllInterfaceUnprivilegedParameters
 *     IpSetAllLocalMulticastAddressParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllProxyNeighborParameters
 *     IpSetAllWakeUpPatternParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 */

unsigned int **__fastcall IppFindInterfaceForThread(
        __int64 a1,
        _KLOCK_QUEUE_HANDLE *p_LockHandle,
        unsigned __int8 a3,
        _QWORD *a4)
{
  KIRQL v7; // bp
  _QWORD *i; // rax
  unsigned int **v9; // rbx
  __int64 v11; // r9
  unsigned int *v12; // rdi
  __int64 v13; // rsi
  int Next_high; // ebp
  KIRQL v15; // r12
  __int64 *v16; // rdx
  __int64 *j; // r14
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19904));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19896)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19896), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19904));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
      KeLowerIrql(v7);
      return 0LL;
    }
    v9 = (unsigned int **)(i - 20);
    if ( *a4 == *(i - 18) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v7);
  if ( !v9 )
  {
    return v9;
  }
  v12 = *v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !p_LockHandle )
  {
    v13 = *((_QWORD *)v12 + 5);
    p_LockHandle = &LockHandle;
    NdisGetThreadObjectCompartmentScope(
      (__int64)KeGetCurrentThread(),
      (__int64)&LockHandle,
      (__int64)&LockHandle.LockQueue.Next + 4);
    Next_high = HIDWORD(LockHandle.LockQueue.Next);
    if ( !HIDWORD(LockHandle.LockQueue.Next) )
    {
      Next_high = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v15 = KfRaiseIrql(2u);
    memset(&v22, 0, sizeof(v22));
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 19880), &v22);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
    }
    v16 = (__int64 *)(*(_QWORD *)(v13 + 19872) + 16LL * (Next_high & (unsigned int)(*(_DWORD *)(v13 + 19868) - 1)));
    for ( j = (__int64 *)*v16; ; j = (__int64 *)*j )
    {
      if ( j == v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
        KeLowerIrql(v15);
        goto LABEL_24;
      }
      if ( *((_DWORD *)j - 12) == Next_high )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(j - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
    KeLowerIrql(v15);
    if ( j != (__int64 *)48 )
    {
      *(_OWORD *)&LockHandle.LockQueue.Lock = *(_OWORD *)((char *)j - 44);
      v18 = _InterlockedExchangeAdd64(j - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v19 = v18 <= 1;
      v20 = v18 - 1;
      if ( v19 )
      {
        if ( v20 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem((PIO_WORKITEM)j[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, j - 6);
      }
    }
  }
LABEL_24:
  LOBYTE(v11) = 1;
  if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v12, (__int64)(v12 + 1), a3, v11, (__int64)p_LockHandle) )
  {
    return v9;
  }
  IppDereferenceInterface(v9);
  return 0LL;
}
