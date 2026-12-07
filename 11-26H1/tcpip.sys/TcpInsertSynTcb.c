/*
 * XREFs of TcpInsertSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 * Callees:
 *     INET_ADDR_EQUAL
 *     TcpCanAssassinateTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpReplaceTimeWaitTcbWithSynTcb
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  unsigned __int64 v3; // r14
  const void *v4; // r15
  ULONG_PTR v8; // rax
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK *v10; // rax
  PKSPIN_LOCK *v11; // rsi
  PKSPIN_LOCK *v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  __int64 v16; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v17; // rcx
  PKSPIN_LOCK *v18; // rax
  __int64 v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  PKSPIN_LOCK *v22; // rax
  __int64 v23; // rcx
  const void **p_Flink; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v27; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v29; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v31; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+C0h] [rbp+40h]
  unsigned int v33; // [rsp+C8h] [rbp+48h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = (const void *)(a1 + 112);
  v8 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Signature = v8;
  memset(&v29, 0, sizeof(v29));
  memset(&Context, 0, sizeof(Context));
  memset(&v31, 0, sizeof(v31));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v33 = LockArray_high;
  while ( 2 )
  {
    v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    v11 = v10;
    if ( a2 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v12 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v12[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) &= ~1u;
      *(_BYTE *)(a1 + 136) = 2;
      a2 = 0;
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    }
    else if ( LockArray_high == *((_DWORD *)v10 + 36) )
    {
      v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v10[1] + 15);
      *a3 = 0;
      RtlInsertEntryHashTable(v21, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, 0LL);
      TcpCountSynRcvdInPartition((__int64)v11, 0);
      *((_DWORD *)v11 + 36) = 2048;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v22 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)v22[2] + 3,
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
        Signature,
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 138) |= 1u;
      ++*(_DWORD *)(192LL * LockArray_high + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 76);
      return 0LL;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], v3, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], &Context) )
    {
      if ( *(_WORD *)(a1 + 134) == HIWORD(i[2].Signature) && *(_WORD *)(a1 + 132) == WORD2(i[2].Signature) )
      {
        v23 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v23 == i[-1].Linkage.Flink )
        {
          p_Flink = (const void **)&i[-1].Linkage.Blink->Flink;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *((_QWORD *)*p_Flink + 2) )
          {
            if ( INET_ADDR_EQUAL(*(_WORD *)(v23 + 24), v4, p_Flink[2]) )
            {
LABEL_31:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              return 3221225994LL;
            }
          }
        }
      }
    }
    *(_OWORD *)&v29.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 3, v3, &v29);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 3, &v29) )
    {
      if ( *(_WORD *)(a1 + 134) == HIWORD(j[4].Signature) && *(_WORD *)(a1 + 132) == WORD2(j[4].Signature) )
      {
        v25 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v25 == j[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(j[2].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v25 + 24), v4, &j[4]) )
        {
          goto LABEL_31;
        }
      }
    }
    *(_OWORD *)&v31.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 1, v3, &v31);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 1, &v31) )
    {
      v16 = (__int64)k;
      if ( !k )
      {
        v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v11[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v17, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, &v29);
        TcpCountSynRcvdInPartition((__int64)v11, 0);
        *((_DWORD *)v11 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v18 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v18[2] + 3,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          Signature,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v19 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 76);
LABEL_11:
        *(_BYTE *)(a1 + 138) |= 1u;
        return 0LL;
      }
      if ( *(_WORD *)(a1 + 134) == LOWORD(k[3].Linkage.Blink) && *(_WORD *)(a1 + 132) == HIWORD(k[3].Linkage.Flink) )
      {
        v26 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v26 == k[2].Linkage.Flink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(k[3].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v26 + 24), v4, &k[4]) )
        {
          break;
        }
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 56));
    if ( !*(_BYTE *)(v16 + 73) )
    {
      TcpDereferenceTimeWaitTcb(v16);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v16 + 56));
      LockArray_high = v33;
      continue;
    }
    break;
  }
  if ( TcpCanAssassinateTimeWaitTcb(v16, *(_DWORD *)(a1 + 144), (_DWORD *)(a1 + 140)) )
  {
    TcpReplaceTimeWaitTcbWithSynTcb(v27, a1);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v16 + 56));
    TcpDereferenceTimeWaitTcb(v16);
    *a3 = 1;
    goto LABEL_11;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v16 + 56));
  TcpDereferenceTimeWaitTcb(v16);
  return 3221225994LL;
}
