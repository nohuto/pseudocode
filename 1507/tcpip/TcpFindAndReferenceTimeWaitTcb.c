/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C006BF04 (TcpComputeHashKey.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v7; // eax
  __int16 v8; // bp
  ULONG_PTR v9; // r15
  __int16 v10; // r14
  char *v11; // rdi
  PKSPIN_LOCK v12; // rbx
  int v13; // edx
  _DWORD *v14; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  __int16 v17; // bx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF

  v7 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1, 0LL, 0LL, 0LL);
  v8 = PartitionMask;
  v9 = v7;
  v10 = v7;
  v11 = (char *)PartitionTable + 120 * (v7 & (unsigned __int16)PartitionMask);
  v12 = *(PKSPIN_LOCK *)v11;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v11, &LockHandle);
  v13 = 0;
  if ( *((int *)v12 + 2) >= 0 )
  {
    v14 = v12 + 8;
    do
    {
      while ( *v14 )
        ;
      ++v13;
      v14 += 16;
    }
    while ( v13 <= *((_DWORD *)v12 + 2) );
  }
  if ( v8 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v17 = PartitionMask;
      v11 = (char *)PartitionTable + 120 * (unsigned __int16)(v10 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v11, &LockHandle);
    }
    while ( v17 != PartitionMask );
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v11 + 1) + 40LL), v9, &Context);
  if ( NextEntryHashTable )
  {
    while ( WORD2(NextEntryHashTable[3].Linkage.Flink) != a5
         || WORD1(NextEntryHashTable[3].Linkage.Flink) != a3
         || NextEntryHashTable[2].Linkage.Flink != (_LIST_ENTRY *)a1
         || NextEntryHashTable[3].Linkage.Blink[1].Flink != *(_LIST_ENTRY **)(a2 + 16)
         || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&NextEntryHashTable[3].Signature, a4) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v11 + 1) + 40LL), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[2].Signature);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2].Linkage.Blink);
    return NextEntryHashTable;
  }
  else
  {
LABEL_7:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return 0LL;
  }
}
