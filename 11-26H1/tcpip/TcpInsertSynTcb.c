/*
 * XREFs of TcpInsertSynTcb @ 0x1400EF93C
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     INET_ADDR_EQUAL @ 0x1400C9990 (INET_ADDR_EQUAL.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x14013214C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  ULONG_PTR v3; // r14
  __int64 v4; // r15
  ULONG_PTR v8; // rax
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK *v10; // rax
  PKSPIN_LOCK *v11; // rsi
  PKSPIN_LOCK *v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v17; // rcx
  PKSPIN_LOCK *v18; // rax
  __int64 v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  PKSPIN_LOCK *v22; // rax
  __int64 v23; // rcx
  __int64 *Blink; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v27; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v29; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v31; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+C0h] [rbp+40h]
  unsigned int v33; // [rsp+C8h] [rbp+48h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 112;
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
      TcpCountSynRcvdInPartition(v11, 0LL);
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
          Blink = (__int64 *)i[-1].Linkage.Blink;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(*Blink + 16)
            && INET_ADDR_EQUAL(*(_WORD *)(v23 + 24), v4, Blink[2]) )
          {
LABEL_31:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            return 3221225994LL;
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
          && INET_ADDR_EQUAL(*(_WORD *)(v25 + 24), v4, (__int64)&j[4]) )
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
      v16 = k;
      if ( !k )
      {
        v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v11[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v17, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, &v29);
        TcpCountSynRcvdInPartition(v11, 0LL);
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
          && INET_ADDR_EQUAL(*(_WORD *)(v26 + 24), v4, (__int64)&k[4]) )
        {
          break;
        }
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)&v16[2].Signature) <= 1 )
      __fastfail(0xEu);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v16[2].Linkage.Blink);
    if ( !BYTE1(v16[3].Linkage.Flink) )
    {
      TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v16);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v16[2].Linkage.Blink);
      LockArray_high = v33;
      continue;
    }
    break;
  }
  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v16, *(unsigned int *)(a1 + 144), a1 + 140) )
  {
    TcpReplaceTimeWaitTcbWithSynTcb(v27);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v16[2].Linkage.Blink);
    TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v16);
    *a3 = 1;
    goto LABEL_11;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v16[2].Linkage.Blink);
  TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v16);
  return 3221225994LL;
}
