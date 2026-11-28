/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x14005A030
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(int **a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  unsigned int v4; // ebx
  int v5; // r14d
  int v6; // esi
  int **v7; // rax
  unsigned int v8; // r15d
  int ThreadObjectCompartmentId; // edi
  KIRQL v10; // si
  __int64 *v11; // rdx
  __int64 *i; // rbx
  _QWORD **v13; // rsi
  KIRQL v14; // r13
  _QWORD *j; // rdx
  _QWORD *v16; // rdi
  __int64 v17; // rsi
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  int v21; // edi
  KIRQL v22; // si
  __int64 *v23; // rdx
  __int64 *k; // rbx
  _QWORD **v25; // rsi
  KIRQL v26; // r13
  _QWORD *m; // rax
  _QWORD *v28; // rdi
  __int64 v29; // rbp
  signed __int64 v30; // r12
  signed __int64 v31; // r12
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  int v35; // [rsp+A8h] [rbp+20h]

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v35 = 0;
  v7 = a1;
  if ( !v3 )
    goto LABEL_49;
  v8 = 0;
  ThreadObjectCompartmentId = **a1;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v10 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140222750);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(&dword_140222750);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(&dword_140222750);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = (__int64 *)(qword_140222740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14022273C - 1)));
  for ( i = (__int64 *)*v11; ; i = (__int64 *)*i )
  {
    if ( i == v11 )
    {
      _InterlockedDecrement(&dword_140222750);
      KeLowerIrql(v10);
      goto LABEL_24;
    }
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_140222750);
  KeLowerIrql(v10);
  if ( i != (__int64 *)48 )
  {
    v13 = (_QWORD **)(i + 15);
    v14 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)i + 28);
    if ( !KeTestSpinLock((PKSPIN_LOCK)i + 13) )
    {
      _InterlockedDecrement((volatile signed __int32 *)i + 28);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)i + 13, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)i + 28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( j = *v13; ; j = (_QWORD *)*j )
    {
      if ( j == v13 )
      {
        v16 = 0LL;
        v17 = 56LL;
        goto LABEL_19;
      }
      v16 = j - 22;
      if ( *((_DWORD *)j - 42) == v3 )
        break;
    }
    if ( _InterlockedIncrement64(j - 3) <= 1 )
      __fastfail(0xEu);
    v17 = (__int64)(j - 15);
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)i + 28);
    KeLowerIrql(v14);
    v18 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v18 <= 1;
    v20 = v18 - 1;
    if ( v19 )
    {
      if ( v20 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
    }
    if ( v16 )
    {
      v8 = *(_DWORD *)v17;
      v35 = 1;
      IppDereferenceInterface(v16);
    }
  }
LABEL_24:
  v21 = **a1;
  if ( !v21 )
    v21 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v22 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140229150);
  if ( !KeTestSpinLock(&qword_140229148) )
  {
    _InterlockedDecrement(&dword_140229150);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140229148, &LockHandle);
    _InterlockedIncrement(&dword_140229150);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v23 = (__int64 *)(qword_140229140 + 16LL * (v21 & (unsigned int)(dword_14022913C - 1)));
  for ( k = (__int64 *)*v23; ; k = (__int64 *)*k )
  {
    if ( k == v23 )
    {
      _InterlockedDecrement(&dword_140229150);
      KeLowerIrql(v22);
      goto LABEL_61;
    }
    if ( *((_DWORD *)k - 12) == v21 )
      break;
  }
  if ( _InterlockedIncrement64(k - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_140229150);
  KeLowerIrql(v22);
  if ( k != (__int64 *)48 )
  {
    v25 = (_QWORD **)(k + 15);
    v26 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)k + 28);
    if ( !KeTestSpinLock((PKSPIN_LOCK)k + 13) )
    {
      _InterlockedDecrement((volatile signed __int32 *)k + 28);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)k + 13, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)k + 28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( m = *v25; ; m = (_QWORD *)*m )
    {
      if ( m == v25 )
      {
        v28 = 0LL;
        v29 = 56LL;
        goto LABEL_41;
      }
      v28 = m - 22;
      if ( *((_DWORD *)m - 42) == v3 )
        break;
    }
    if ( _InterlockedIncrement64(m - 3) <= 1 )
      __fastfail(0xEu);
    v29 = (__int64)(m - 15);
LABEL_41:
    _InterlockedDecrement((volatile signed __int32 *)k + 28);
    KeLowerIrql(v26);
    v30 = _InterlockedExchangeAdd64(k - 2, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = v30 <= 1;
    v31 = v30 - 1;
    if ( v19 )
    {
      if ( v31 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)k[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, k - 6);
    }
    if ( v28 )
    {
      v4 = *(_DWORD *)v29;
      v6 = 1;
      IppDereferenceInterface(v28);
      goto LABEL_46;
    }
  }
LABEL_61:
  v4 = 0;
  v6 = 0;
LABEL_46:
  v5 = v35;
  if ( v35 )
  {
    if ( !v6 )
      return v8;
LABEL_48:
    v7 = a1;
    if ( v8 < v4 )
    {
LABEL_50:
      if ( !v5 && !v6 )
        return *((unsigned int *)v7 + 14);
      return v8;
    }
LABEL_49:
    v8 = v4;
    goto LABEL_50;
  }
  if ( !v6 )
    goto LABEL_48;
  return v4;
}
