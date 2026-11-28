/*
 * XREFs of IppGetNextInterfaceForThread @ 0x140088460
 * Callers:
 *     IpGetAllInterfaceHopParameters @ 0x140088F70 (IpGetAllInterfaceHopParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IpGetAllInterfaceParameters @ 0x1400B61A0 (IpGetAllInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterfaceForThread(__int64 a1, _DWORD *a2, const void *a3)
{
  _DWORD *v4; // rsi
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // bp
  _QWORD **v8; // rdx
  _QWORD *i; // rsi
  _QWORD *v10; // r14
  KSPIN_LOCK *v11; // rbp
  _QWORD **v12; // r12
  volatile signed __int32 *v13; // rdi
  __int64 v14; // r13
  _QWORD *j; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  _QWORD *v19; // rsi
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  KIRQL v29; // [rsp+A8h] [rbp+20h]

  v4 = a2;
  if ( *a2 != -1 )
  {
    ThreadObjectCompartmentId = a2[1];
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v8 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        if ( _InterlockedIncrement64(i - 2) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        KeLowerIrql(v7);
        if ( i != (_QWORD *)48 )
        {
          v11 = i + 13;
          v26 = (__int64)(i + 10);
          v12 = (_QWORD **)(i + 15);
          v13 = (volatile signed __int32 *)(i + 14);
          v14 = (__int64)(i - 2);
          v4 = a2;
          goto LABEL_12;
        }
        return 0LL;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeLowerIrql(v7);
    return 0LL;
  }
  v10 = 0LL;
  v26 = 128LL;
  v11 = (KSPIN_LOCK *)(a1 + 19896);
  v14 = 32LL;
  v12 = (_QWORD **)(a1 + 19912);
  v13 = (volatile signed __int32 *)(a1 + 19904);
LABEL_12:
  v29 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v13);
  if ( !KeTestSpinLock(v11) )
  {
    _InterlockedDecrement(v13);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11, &LockHandle);
    _InterlockedIncrement(v13);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( j = *v12; ; j = (_QWORD *)*j )
  {
    if ( j == v12 )
    {
      v19 = 0LL;
      goto LABEL_23;
    }
    if ( v10 )
    {
      v16 = 0x1FFFFFFFFFFFFFEALL;
      v17 = 0x1FFFFFFFFFFFFFECLL;
      v18 = 0x1FFFFFFFFFFFFFFDLL;
      goto LABEL_18;
    }
    v24 = *(j - 20);
    v25 = *(_QWORD *)(v24 + 4) - *((_QWORD *)v4 + 1);
    if ( !v25 )
      v25 = *(_QWORD *)(v24 + 12) - *((_QWORD *)v4 + 2);
    if ( !v25 )
      break;
LABEL_21:
    ;
  }
  v16 = 0x1FFFFFFFFFFFFFECLL;
  v17 = 0x1FFFFFFFFFFFFFEELL;
  v18 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_18:
  v19 = &j[v16];
  if ( a3 && memcmp(&j[v17], a3, 8uLL) <= 0 )
  {
    v4 = a2;
    goto LABEL_21;
  }
  if ( _InterlockedIncrement64(&j[v18]) <= 1 )
    __fastfail(0xEu);
LABEL_23:
  _InterlockedDecrement(v13);
  KeLowerIrql(v29);
  if ( v10 )
  {
    v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL);
    v21 = v20 <= 1;
    v22 = v20 - 1;
    if ( v21 )
    {
      if ( v22 )
        __fastfail(0xEu);
      IoQueueWorkItem(*(PIO_WORKITEM *)v26, IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
    }
  }
  return v19;
}
