/*
 * XREFs of IppFindInterfaceForThread @ 0x140088C10
 * Callers:
 *     IppValidateSetAllInterfaceParameters @ 0x140087B18 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x140088F70 (IpGetAllInterfaceHopParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x140188D00 (IpSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x140188E40 (IpSetAllWakeUpPatternParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x14018E130 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x140194860 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x140194AF4 (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1401A4310 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1401A8270 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

unsigned int **__fastcall IppFindInterfaceForThread(__int64 a1, __int64 a2, unsigned __int8 a3, _QWORD *a4)
{
  KIRQL v7; // bp
  _QWORD *i; // rax
  unsigned int **v9; // rbx
  unsigned int *v11; // rdi
  __int64 v12; // rsi
  int Next_high; // ebp
  KIRQL v14; // r12
  __int64 *v15; // rdx
  __int64 *j; // r14
  signed __int64 v17; // rax
  bool v18; // cc
  signed __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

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
      break;
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v7);
  if ( !v9 )
    return v9;
  v11 = *v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    v12 = *((_QWORD *)v11 + 5);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &LockHandle, (char *)&LockHandle.LockQueue.Next + 4);
    Next_high = HIDWORD(LockHandle.LockQueue.Next);
    if ( !HIDWORD(LockHandle.LockQueue.Next) )
      Next_high = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v14 = KfRaiseIrql(2u);
    memset(&v21, 0, sizeof(v21));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 19880), &v21);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
    }
    v15 = (__int64 *)(*(_QWORD *)(v12 + 19872) + 16LL * (Next_high & (unsigned int)(*(_DWORD *)(v12 + 19868) - 1)));
    for ( j = (__int64 *)*v15; ; j = (__int64 *)*j )
    {
      if ( j == v15 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 19888));
        KeLowerIrql(v14);
        goto LABEL_24;
      }
      if ( *((_DWORD *)j - 12) == Next_high )
        break;
    }
    if ( _InterlockedIncrement64(j - 2) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 19888));
    KeLowerIrql(v14);
    if ( j != (__int64 *)48 )
    {
      *(_OWORD *)&LockHandle.LockQueue.Lock = *(_OWORD *)((char *)j - 44);
      v17 = _InterlockedExchangeAdd64(j - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v18 = v17 <= 1;
      v19 = v17 - 1;
      if ( v18 )
      {
        if ( v19 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)j[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, j - 6);
      }
    }
  }
LABEL_24:
  if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v11, v11 + 1, a3) )
    return v9;
  IppDereferenceInterface(v9);
  return 0LL;
}
