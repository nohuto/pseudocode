/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x1C0054690
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008AFEC (Ipv6pRouterDiscoveryTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00A2F48 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0168238 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C017E604 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(
        volatile signed __int32 *SpinLock,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  unsigned __int8 v4; // bl
  unsigned int v6; // edi
  KSPIN_LOCK *v8; // r14
  KSPIN_LOCK *v9; // rsi
  _DWORD *v10; // rbx
  int i; // edi
  KSPIN_LOCK v12; // rbx
  _QWORD *v13; // rax
  KSPIN_LOCK v14; // rbx
  _QWORD *v15; // rax
  KSPIN_LOCK v16; // rbx
  _QWORD *v17; // rax
  bool v18; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-50h] BYREF

  v4 = a4;
  v6 = a2;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 21;
      _InterlockedIncrement((volatile signed __int32 *)v8 - 6);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 21, v6);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[67]) )
        Ipv6pHandleAnycastAdvertisementTimeout(v8 - 21, v6);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v9[40])
        || v9[39]
        || a3
        || (v9[43] & 1) != 0
        || *((_DWORD *)v9 + 77) > (unsigned int)IppNeighborCacheLimit
        || *(_DWORD *)(*v9 + 632) > (unsigned int)IppNeighborCacheTotalLimit )
      {
        IppNeighborSetTimeout(v8 - 21, v6, a3);
      }
      if ( *((_DWORD *)v9 + 119) || v4 || (KSPIN_LOCK *)v9[57] != v9 + 57 && (v9[49] & 2) == 0 )
        Ipv6pRouterDiscoveryTimeout(v8 - 21, v6, v4);
      v10 = (_DWORD *)v9 + 189;
      for ( i = 2; i >= 1; --i )
      {
        if ( *v10 && (int)(*v10 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 21, (unsigned int)i, a2);
        --v10;
      }
      v12 = v9[89];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v12)
        || (v13 = (_QWORD *)(v12 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v12 + 24) + 1) + 7)), (_QWORD *)*v13 != v13) )
      {
        v6 = a2;
        IppMulticastDiscoveryTimeout(v8 - 21, v9[89], a2, 9LL);
      }
      else
      {
        v6 = a2;
      }
      v14 = v9[90];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v14)
        || (v15 = (_QWORD *)(v14 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v14 + 24) + 1) + 7)), (_QWORD *)*v15 != v15) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[90], v6, 10LL);
      }
      v16 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v16)
        || (v17 = (_QWORD *)(v16 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v16 + 24) + 1) + 7)), (_QWORD *)*v17 != v17) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[91], v6, 11LL);
      }
      _InterlockedIncrement(SpinLock + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v20);
        _InterlockedIncrement(SpinLock + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
      }
      v18 = (v9[49] & 1) != 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v9[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v8 - 21);
      if ( v18 )
        break;
      v8 = (KSPIN_LOCK *)*v8;
      v4 = a4;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_31;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_31:
  _InterlockedDecrement(SpinLock + 2);
}
