/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C006A880
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  int v1; // edx
  _QWORD *v3; // r15
  __int64 v4; // rbx
  int v5; // edx
  int ThreadObjectCompartmentId; // ebp
  KIRQL v7; // r14
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  _QWORD **v12; // r12
  KIRQL v13; // r13
  _QWORD *j; // r14
  volatile signed __int32 *v15; // rbp
  KIRQL v16; // bp
  _BYTE *v17; // rcx
  __int64 InterfaceByLuid; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+50h] [rbp-58h] BYREF
  int v23; // [rsp+B0h] [rbp+8h] BYREF
  int v24; // [rsp+B8h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v1 )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), *(_QWORD *)(a1 + 16));
    goto LABEL_41;
  }
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(*(void **)(a1 + 16), 0, *(unsigned int *)(a1 + 24));
  }
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v23, &v24);
  if ( v23 == -1 )
  {
    InterfaceByLuid = IppGetNextInterface(v4, v3);
LABEL_41:
    v11 = (_QWORD *)InterfaceByLuid;
    goto LABEL_24;
  }
  ThreadObjectCompartmentId = v24;
  if ( !v24 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17928)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 17936), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17928), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v4 + 17920)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17916) - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 3;
    if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
      goto LABEL_13;
    }
  }
  v10 = 0LL;
LABEL_13:
  _InterlockedAdd((volatile signed __int32 *)(v4 + 17936), 0xFFFFFFFF);
  KeLowerIrql(v7);
  if ( !v10 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v11 = 0LL;
  v12 = (_QWORD **)(v10 + 18);
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v10 + 34);
  if ( !KeTestSpinLock(v10 + 16) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v10 + 34);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v10 + 16, &v21);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 34);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
  }
  for ( j = *v12; j != v12; j = (_QWORD *)*j )
  {
    v15 = (volatile signed __int32 *)(j - 21);
    if ( !v3 || memcmp((const void *)(v15 + 4), v3, 8uLL) > 0 )
    {
      v11 = j - 21;
      _InterlockedIncrement(v15 + 36);
      break;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)v10 + 34, 0xFFFFFFFF);
  KeLowerIrql(v13);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v10);
LABEL_24:
  if ( !v11 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v3 = v11[2];
  v16 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
  if ( !KeTestSpinLock(v11 + 47) )
  {
    _InterlockedAdd((volatile signed __int32 *)v11 + 96, 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 47, &v22);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
  }
  v17 = *(_BYTE **)(a1 + 56);
  if ( v17 )
  {
    *v17 = -*((_BYTE *)v11 + 451) & 0x1F;
    *((_BYTE *)v11 + 451) = 32;
  }
  _InterlockedAdd((volatile signed __int32 *)v11 + 96, 0xFFFFFFFF);
  KeLowerIrql(v16);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v11[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v11);
  return 0LL;
}
