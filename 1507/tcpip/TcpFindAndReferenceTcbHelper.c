/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C006BB84
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpFindAndReferenceTcb @ 0x1C011DF68 (TcpFindAndReferenceTcb.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011E43C (TcpInspectFindAndReferenceTcb.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C006BF04 (TcpComputeHashKey.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v14; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle, v10);
  for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 8), v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 8), &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v14 = p_Blink[3];
      if ( v14->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v14[1].Flink, a4) )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          goto LABEL_9;
        }
      }
    }
  }
  p_Blink = 0LL;
LABEL_9:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return p_Blink;
}
