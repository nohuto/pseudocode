/*
 * XREFs of TcpSelectWildcardPort @ 0x1C011FDA8
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C006BF04 (TcpComputeHashKey.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C0117FC4 (InetInspectAcquirePort.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011DF98 (TcpFindConnectionTuple.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011E158 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C011E3E0 (TcpInitializeWildcardPortSearch.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        _WORD *a7)
{
  __int16 v8; // r12
  unsigned int v10; // r15d
  __int64 v11; // rax
  __int64 v12; // rbx
  PSLIST_ENTRY v13; // r14
  __int64 v14; // rdx
  unsigned __int16 v15; // di
  __int64 v16; // rdi
  int v17; // ebx
  unsigned __int16 v18; // si
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  unsigned int v22; // eax
  ULONG_PTR v23; // r12
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  PKSPIN_LOCK *v26; // rdi
  unsigned __int16 v27; // r12
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rbx
  __int16 v31; // si
  __int64 v32; // rcx
  int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // r10
  int *v37; // [rsp+20h] [rbp-B1h]
  __int16 *v38; // [rsp+28h] [rbp-A9h]
  unsigned __int16 v39; // [rsp+50h] [rbp-81h]
  KIRQL NewIrql; // [rsp+52h] [rbp-7Fh]
  int v42; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int16 v43; // [rsp+5Ch] [rbp-75h]
  unsigned __int16 v44; // [rsp+5Eh] [rbp-73h]
  __int16 v45; // [rsp+60h] [rbp-71h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+64h] [rbp-6Dh]
  unsigned __int16 v47[4]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v48; // [rsp+70h] [rbp-61h]
  __int64 v49; // [rsp+78h] [rbp-59h]
  __int128 *v50; // [rsp+80h] [rbp-51h]
  _WORD *v51; // [rsp+88h] [rbp-49h]
  __int64 v52; // [rsp+90h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  GUID v54; // [rsp+B0h] [rbp-21h] BYREF

  v52 = a5;
  v8 = a3;
  v48 = a1;
  v10 = -1073741303;
  v51 = a6;
  v49 = a4;
  v50 = a2;
  v39 = 0;
  v42 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v11 >= *(_DWORD *)TcpConnectionTuplePool )
    v11 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
  v12 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v11);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpConnectionTuplePool,
      *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v11));
  ++*(_DWORD *)(v12 + 20);
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v12);
  if ( !v13 )
  {
    v14 = *(unsigned int *)(v12 + 44);
    ++*(_DWORD *)(v12 + 24);
    v13 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v12 + 48))(
                          *(unsigned int *)(v12 + 36),
                          v14,
                          *(unsigned int *)(v12 + 40),
                          v12);
    if ( !v13 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v13[3].Next + 4, a2, 0, v8);
  v15 = __ROR2__(HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread), 8);
  *(_DWORD *)v47 = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v44 = v15;
  v16 = v48;
  v17 = HIWORD(*(_DWORD *)v47);
  v18 = TcpInitializeWildcardPortSearch(v48, (__int64)v50, v8, a4, v47);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v49 + 24),
    (__int64)(&v13[1].Next + 1),
    **(__int128 ***)(v16 + 16),
    0,
    __ROR2__(v18, 8));
  NewIrql = KfRaiseIrql(2u);
  if ( (_WORD)v17 )
  {
    while ( 1 )
    {
      if ( HIWORD(v42) >= 3u )
        goto LABEL_23;
      v19 = (__int64)v50;
      v20 = v49;
      v21 = __ROR2__(v18, 8);
      LOBYTE(v38) = 1;
      v43 = v21;
      *((_WORD *)&v13[1].Next + 5) = v21;
      v22 = TcpComputeHashKey(v20, v16, v19, v8, v21, v38);
      v23 = v22;
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v22, CurrentProcessorNumber);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int64)v13, (unsigned int)v23);
      _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)[8
                                                                                 * (CurrentProcessorNumber & (_DWORD)(*LockPartitionAtDpcLevel)[1])
                                                                                 + 8]);
      if ( ConnectionTuple )
        goto LABEL_13;
      v26 = TcpGetAndWriteLockPartitionAtDpcLevel(v23, &LockHandle);
      if ( TcpFindConnectionTuple((__int64)v26, (__int64)v13, (unsigned int)v23) )
        break;
      if ( !v52 )
        goto LABEL_30;
      v38 = &v45;
      v37 = &v42;
      v28 = InetInspectAcquirePort((int)v47, v52, v48, v43);
      if ( v28 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_23;
      }
      if ( v28 != 3 )
      {
LABEL_30:
        a7[57] = a3;
        v31 = __ROR2__(v18, 8);
        a7[56] = v31;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v26[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13, v23, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v10 = 0;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (a7[289] & 0x1000) != 0)
          && (dword_1C01C6D38 & 0x10) != 0 )
        {
          *(_QWORD *)&v54.Data1 = a7;
          *(_QWORD *)v54.Data4 = 0LL;
          SOCKADDR_SIZE(WORD2(v13[3].Next));
          LODWORD(v37) = SOCKADDR_SIZE(*((_WORD *)&v13[1].Next + 4));
          Template_pqbqbqq(v32, &TCP_INSERT_CONNECTION_TUPLE, &v54, a7, v37, v35, v33, v34, 0, 0);
        }
        *v51 = v31;
        goto LABEL_23;
      }
      v18 = __ROR2__(v45, 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v27 = v39;
LABEL_16:
      if ( v27 >= (unsigned __int16)v17 )
        goto LABEL_23;
      v8 = a3;
      v16 = v48;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v18;
    v27 = ++v39;
    if ( v18 >= v44 + v17 || v18 < v44 )
    {
      ++HIWORD(v42);
      v18 = v44;
    }
    goto LABEL_16;
  }
LABEL_23:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v29 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v29 >= *(_DWORD *)TcpConnectionTuplePool )
      v29 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v30 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v29);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v29));
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) < *(_WORD *)(v30 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, v13);
    }
    else
    {
      ++*(_DWORD *)(v30 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v30 + 56))(v13, v30);
    }
  }
  return v10;
}
