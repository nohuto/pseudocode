/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C0056D34
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFreeFlatAddressSet @ 0x1C0052074 (IppFreeFlatAddressSet.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(_QWORD *a1, _DWORD *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // r13d
  size_t *v5; // rax
  size_t v6; // r15
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 **v8; // rbx
  KIRQL v9; // r14
  volatile signed __int32 *v10; // rax
  _QWORD *v11; // rbx
  KIRQL v12; // r13
  __int64 v13; // rax
  SIZE_T v14; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rax
  PRTL_AVL_TABLE *v17; // r15
  int *v18; // rcx
  int *v19; // r8
  __int64 v20; // r9
  volatile signed __int32 **v21; // r13
  volatile signed __int32 *v22; // r14
  __int64 AllocateRoutine_low; // r13
  char *v25; // rax
  char *v26; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-79h]
  int v29; // [rsp+44h] [rbp-75h]
  unsigned int v30; // [rsp+48h] [rbp-71h]
  unsigned int Size; // [rsp+4Ch] [rbp-6Dh]
  size_t Size_4; // [rsp+50h] [rbp-69h]
  _QWORD *v33; // [rsp+58h] [rbp-61h]
  __int64 Buf2; // [rsp+60h] [rbp-59h] BYREF
  _DWORD *v35; // [rsp+68h] [rbp-51h]
  _QWORD v36[2]; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-21h] BYREF
  ULONG RestartKey[8]; // [rsp+B0h] [rbp-9h] BYREF

  v2 = 0;
  v35 = a2;
  v29 = 0;
  v36[0] = &Ipv4Global;
  a1[1] = a1;
  v36[1] = &Ipv6Global;
  v4 = 0;
  v5 = v36;
  *a1 = a1;
  v33 = v36;
  v30 = 0;
  while ( 1 )
  {
    v6 = *v5;
    Size_4 = *v5;
    v7 = 0LL;
    v8 = (volatile signed __int32 **)(*v5 + 17960);
    v9 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17944));
    v10 = *v8;
    if ( *v8 != (volatile signed __int32 *)v8 )
    {
      v7 = v10 - 38;
      _InterlockedIncrement(v10 - 2);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17952));
    KeLowerIrql(v9);
    if ( v7 )
      break;
LABEL_37:
    ++v4;
    v5 = v33 + 1;
    v30 = v4;
    ++v33;
    if ( v4 >= 2 )
    {
      *v35 = v29;
      return v2;
    }
  }
  while ( 1 )
  {
    v11 = 0LL;
    memset(RestartKey, 0, sizeof(RestartKey));
    Buf2 = *((_QWORD *)v7 + 2);
    v12 = KfRaiseIrql(2u);
    NewIrql = v12;
    _InterlockedIncrement(v7 + 96);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 47) )
    {
      _InterlockedDecrement(v7 + 96);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 47, &LockHandle);
      _InterlockedIncrement(v7 + 96);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v13 = *((unsigned int *)v7 + 146);
    if ( (_DWORD)v13 )
      break;
LABEL_23:
    _InterlockedDecrement(v7 + 96);
    KeLowerIrql(v12);
    if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
    v21 = (volatile signed __int32 **)(v6 + 17960);
    v7 = 0LL;
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17952));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17944)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 17952));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17944), &v37);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 17952));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
    }
    v22 = *v21;
    if ( *v21 != (volatile signed __int32 *)v21 )
    {
      while ( memcmp((const void *)(v22 - 34), &Buf2, 8uLL) <= 0 )
      {
        v22 = *(volatile signed __int32 **)v22;
        if ( v22 == (volatile signed __int32 *)v21 )
          goto LABEL_32;
      }
      v7 = v22 - 38;
      _InterlockedIncrement(v22 - 2);
LABEL_32:
      v6 = Size_4;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17952));
    KeLowerIrql(NewIrqla);
    if ( v11 )
      qsort(v11 + 3, *((unsigned int *)v11 + 4), 8uLL, QSortLocalAddrCompProc);
    if ( !v7 )
    {
      v4 = v30;
      goto LABEL_37;
    }
  }
  v14 = 8 * v13 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x73617049u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v14);
    v16 = (_QWORD *)a1[1];
    *v11 = a1;
    v11[1] = v16;
    if ( (_QWORD *)*v16 != a1 )
      __fastfail(3u);
    *v16 = v11;
    v17 = (PRTL_AVL_TABLE *)(v7 + 148);
    a1[1] = v11;
    while ( 1 )
    {
      if ( *((_QWORD *)v7 + 75) )
      {
        v18 = *(int **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v18 = (int *)*v17;
        if ( v18 == (int *)v17 )
        {
          *(_QWORD *)&RestartKey[2] = 0LL;
          v18 = 0LL;
        }
        else
        {
          *(_QWORD *)&RestartKey[2] = *(_QWORD *)v18;
        }
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v17)->AllocateRoutine);
        Size = (unsigned int)(*v17)->FreeRoutine;
        v25 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v17,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v26 = v25;
        if ( !v25 )
        {
LABEL_22:
          v6 = Size_4;
          v12 = NewIrql;
          v29 += *((_DWORD *)v11 + 4);
          goto LABEL_23;
        }
        memmove(&RestartKey[4], &v25[AllocateRoutine_low], Size);
        v18 = (int *)(v26 - 32);
      }
      if ( !v18 )
        goto LABEL_22;
      v19 = v18 - 18;
      if ( v18[8] >= 3 && (v19[14] & 1) == 0 )
      {
        v20 = *((_QWORD *)v19 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v20
                                          + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
        v11[(unsigned int)(*((_DWORD *)v11 + 4))++ + 3] = v19;
      }
    }
  }
  _InterlockedDecrement(v7 + 96);
  v2 = -1073741670;
  KeLowerIrql(v12);
  IppDereferenceInterface((PVOID)v7);
  IppFreeFlatAddressSet(a1);
  return v2;
}
