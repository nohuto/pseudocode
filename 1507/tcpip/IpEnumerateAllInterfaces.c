/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C00670B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFillInterfaceData @ 0x1C00673D0 (IppFillInterfaceData.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 *a1)
{
  int v1; // edx
  __int64 v2; // rbx
  void *v3; // r12
  __int64 *v4; // r14
  int v5; // edx
  __int64 v6; // rax
  unsigned int v7; // r15d
  __int64 v8; // rdi
  int ThreadObjectCompartmentId; // esi
  KIRQL v10; // bp
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  __int64 v13; // rdi
  KIRQL v14; // bp
  unsigned int v15; // esi
  _QWORD *PoolWithTag; // rax
  __int64 *v17; // r12
  __int64 v18; // r8
  _QWORD *j; // rcx
  volatile signed __int32 *v20; // rdx
  unsigned int v21; // edi
  __int64 v22; // r13
  __int64 *v23; // r15
  __int64 v24; // r14
  __int64 v25; // rbp
  __int64 v26; // rcx
  int v27; // r9d
  int v28; // r8d
  int v29; // edx
  _QWORD *v31; // [rsp+30h] [rbp-A8h]
  __int64 v32; // [rsp+40h] [rbp-98h]
  PVOID v33; // [rsp+48h] [rbp-90h]
  __int64 v34; // [rsp+50h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+70h] [rbp-68h] BYREF
  int v38; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v39; // [rsp+F0h] [rbp+18h]
  int v40; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0LL;
  v3 = 0LL;
  v31 = 0LL;
  v4 = a1;
  if ( !v1 )
    return 3221225474LL;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 22);
  v39 = v7;
  v8 = *(_QWORD *)(v6 + 32);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v38, &v40);
  if ( v38 == -1 )
  {
    v13 = v8 + 17944;
  }
  else
  {
    ThreadObjectCompartmentId = v40;
    if ( !v40 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v10 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v8 + 17936), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17928)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17936));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17928), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 17936), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = (_QWORD **)(*(_QWORD *)(v8 + 17920)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17916) - 1)));
    for ( i = *v11; i != v11; i = (_QWORD *)*i )
    {
      v2 = (__int64)(i - 3);
      v31 = i - 3;
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)(v2 + 16), 1u);
        goto LABEL_12;
      }
    }
    v2 = 0LL;
    v31 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17936));
    KeLowerIrql(v10);
    if ( !v2 )
    {
      v15 = 0;
LABEL_40:
      *((_DWORD *)v4 + 22) = v15;
      if ( v3 )
        ExFreePoolWithTag(v3, 0x676E7049u);
      if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v2);
      return v7 < v15 ? 0x105 : 0;
    }
    v13 = v2 + 128;
  }
  v14 = KfRaiseIrql(2u);
  _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &v36);
    _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
  }
  v15 = *(_DWORD *)(v13 + 32);
  if ( !v7 )
  {
    *((_DWORD *)v4 + 22) = v15;
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeLowerIrql(v14);
    if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v2);
    return 0LL;
  }
  if ( !v15 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeLowerIrql(v14);
    goto LABEL_40;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v15, 0x676E7049u);
  v33 = PoolWithTag;
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    v18 = 0LL;
    for ( j = *(_QWORD **)(v13 + 16); j != (_QWORD *)(v13 + 16) && (unsigned int)v18 < v15; j = (_QWORD *)*j )
    {
      v20 = (volatile signed __int32 *)(j - 19);
      if ( v38 != -1 )
        v20 = (volatile signed __int32 *)(j - 21);
      _InterlockedAdd(v20 + 36, 1u);
      PoolWithTag[v18] = v20;
      v18 = (unsigned int)(v18 + 1);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeLowerIrql(v14);
    v21 = 0;
    v22 = v4[9];
    v34 = v4[5];
    v32 = v4[2];
    v23 = v17;
    v24 = v4[7];
    do
    {
      v25 = *v23;
      if ( v21 < v39 )
      {
        if ( v22 )
          v26 = v22 + 32LL * v21;
        else
          v26 = 0LL;
        if ( v24 )
          v27 = v24 + 88 * v21;
        else
          v27 = 0;
        if ( v34 )
          v28 = v34 + 232 * v21;
        else
          v28 = 0;
        if ( v32 )
          v29 = v32 + 8 * v21;
        else
          v29 = 0;
        IppFillInterfaceData(v25, v29, v28, v27, v26);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v25 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
      ++v21;
      ++v23;
    }
    while ( v21 < v15 );
    v2 = (__int64)v31;
    v4 = a1;
    v3 = v33;
    v7 = v39;
    goto LABEL_40;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
  KeLowerIrql(v14);
  if ( v2 )
    IppDereferenceCompartment(v2);
  return 3221225626LL;
}
