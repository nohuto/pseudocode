/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x140094420
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1401709B0 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x14028806C (IdpGetArrivalIfLuid.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppInspectFindInterfaceByIndex(int a1, int a2, int a3)
{
  int ThreadObjectCompartmentId; // esi
  KSPIN_LOCK *v6; // r14
  volatile signed __int32 *v7; // rdi
  KIRQL v8; // r15
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 *i; // rbx
  _QWORD **v13; // rdi
  KIRQL v14; // r15
  _QWORD *j; // rax
  _QWORD *v16; // rsi
  __int64 v17; // rdi
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = &SpinLock;
  if ( a1 )
    v6 = &qword_140229148;
  v7 = &dword_140222750;
  v8 = KfRaiseIrql(2u);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( a1 )
    v7 = &dword_140229150;
  LockHandle.LockQueue = 0LL;
  _InterlockedIncrement(v7);
  if ( !KeTestSpinLock(v6) )
  {
    _InterlockedDecrement(v7);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v6, &LockHandle);
    _InterlockedIncrement(v7);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = dword_14022273C;
  v10 = qword_140222740;
  if ( a1 )
    v9 = dword_14022913C;
  v11 = 2LL * (ThreadObjectCompartmentId & (unsigned int)(v9 - 1));
  if ( a1 )
    v10 = qword_140229140;
  for ( i = *(__int64 **)(v10 + 8 * v11); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v10 + 8 * v11) )
    {
      _InterlockedDecrement(v7);
      KeLowerIrql(v8);
      return 0LL;
    }
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(v7);
  KeLowerIrql(v8);
  if ( i == (__int64 *)48 )
    return 0LL;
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
      v17 = 0LL;
      v16 = 0LL;
      goto LABEL_26;
    }
    v16 = j - 22;
    if ( *((_DWORD *)j - 42) == a3 )
      break;
  }
  if ( _InterlockedIncrement64(j - 3) <= 1 )
    __fastfail(0xEu);
  v17 = 0LL;
LABEL_26:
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
    return v16;
  return (_QWORD *)v17;
}
