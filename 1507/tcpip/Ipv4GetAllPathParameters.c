/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C00AC5D0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindPathUnderLock @ 0x1C004E2D0 (IppFindPathUnderLock.c)
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008A16C (IppFindCompartmentByIdUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppFillPathRodUnderLock @ 0x1C00AC954 (IppFillPathRodUnderLock.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  __int64 v1; // r12
  int v3; // ecx
  _LIST_ENTRY **PathUnderLock; // r14
  KIRQL v5; // bl
  __int64 *i; // rdx
  __int64 *v7; // rdi
  KIRQL v8; // bl
  __int64 AddressOnInterface; // rax
  __int64 v10; // rsi
  int ThreadObjectCompartmentId; // r15d
  KIRQL v12; // bl
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  __int64 v14; // r13
  const void *v15; // r12
  unsigned int ScopeId; // ebx
  __int64 v17; // r15
  __int64 v18; // r14
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // r13d
  __int64 v22; // rdi
  KIRQL v23; // al
  unsigned int v24; // r12d
  __int64 v25; // rsi
  _DWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+68h] [rbp-60h] BYREF
  KIRQL NewIrql; // [rsp+D0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+D0h] [rbp+8h]
  unsigned int v33; // [rsp+D8h] [rbp+10h]
  unsigned int v34; // [rsp+E0h] [rbp+18h]
  unsigned int LockArray_high; // [rsp+E8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 32);
  PathUnderLock = 0LL;
  if ( v3 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    v5 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01BD958);
    for ( i = (__int64 *)qword_1C01BD968; ; i = (__int64 *)*i )
    {
      if ( i == &qword_1C01BD968 )
      {
        v7 = 0LL;
        goto LABEL_8;
      }
      v7 = i - 19;
      if ( *(_QWORD *)(v1 + 8) == *(i - 17) )
        break;
    }
    _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
LABEL_8:
    _InterlockedDecrement(&dword_1C01BD960);
    KeLowerIrql(v5);
    if ( v7 )
    {
      v8 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v7 + 94);
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)v7, (char *)(v1 + 20));
      _InterlockedDecrement((volatile signed __int32 *)v7 + 96);
      v10 = AddressOnInterface;
      KeLowerIrql(v8);
      if ( !v10 )
        goto LABEL_45;
      if ( *(_DWORD *)(v10 + 24) == 1 && *(int *)(v10 + 104) < 3 )
      {
        IppDereferenceLocalAddress(v10);
        v10 = 0LL;
      }
      if ( v10 )
      {
        if ( *(_DWORD *)(v10 + 24) != 1 )
          goto LABEL_43;
        ThreadObjectCompartmentId = *(_DWORD *)v1;
        if ( !*(_DWORD *)v1 )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v12 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&SpinLock);
        CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock((__int64)&unk_1C01BD938, ThreadObjectCompartmentId);
        _InterlockedDecrement(&dword_1C01BD950);
        v14 = (__int64)CompartmentByIdUnderLock;
        KeLowerIrql(v12);
        if ( v14 )
        {
          v15 = (const void *)(v1 + 16);
          ScopeId = IppGetScopeId(v7, (__int64)v15);
          v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL);
          v17 = v14 + 768;
          v34 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  v15,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL)) | 0x80000000;
          NewIrql = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v18 = ((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v18 + v14 + 768));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v18 + v17));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v18 + v17));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          PathUnderLock = IppFindPathUnderLock(v14, v34, v15, ScopeId, (_LIST_ENTRY *)v7, (_LIST_ENTRY *)v10, v33);
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6)
                                                          + v17));
          KeLowerIrql(NewIrql);
          v19 = 0;
          if ( !PathUnderLock )
            v19 = -1073741275;
          v20 = v19;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 16), 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v14);
        }
        else
        {
LABEL_43:
          v20 = -1073741275;
        }
        if ( *(_DWORD *)(v10 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v10);
        }
        else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v10 + 32)) )
        {
          IppCleanupLocalAddress(v10);
        }
      }
      else
      {
LABEL_45:
        v20 = -1073741275;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          (PIO_WORKITEM)v7[17],
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          v7);
      if ( v20 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
        {
          v21 = *((unsigned __int16 *)off_1C01B9350 + 3);
          v22 = (__int64)&(*PathUnderLock)->Blink->Flink[48];
          v23 = KfRaiseIrql(2u);
          v24 = HIDWORD(KeGetPcr()[1].LockArray);
          NewIrqla = v23;
          v25 = ((v24 & *(_DWORD *)(v22 + 8)) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v25 + v22));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v22) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v25 + v22));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22, &v30);
            _InterlockedIncrement((volatile signed __int32 *)(v25 + v22));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
          }
          IppFillPathRodUnderLock(v21);
          _InterlockedDecrement((volatile signed __int32 *)((((v24 & *(_DWORD *)(v22 + 8)) + 1LL) << 6) + v22));
          KeLowerIrql(NewIrqla);
        }
        v26 = *(_DWORD **)(a1 + 40);
        if ( v26 )
        {
          v26[1] = PathUnderLock[26] != 0LL;
          *v26 = PathUnderLock[25] != 0LL;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v27 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *((_DWORD *)PathUnderLock + 37) = (v27 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v27) >> 1)) >> 8;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)PathUnderLock + 36, 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive(PathUnderLock);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v20;
  }
  return result;
}
