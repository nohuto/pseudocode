/*
 * XREFs of TcpFindAndReferenceSynTcb
 * Callers:
 *     TcpGetConnectionObject
 *     TcpSetConnectionObject
 * Callees:
 *     INET_ADDR_EQUAL
 *     TcpComputeHashKey
 *     TcpGetAndReadLockPartitionAtDpcLevel
 */

KSPIN_LOCK *__fastcall TcpFindAndReferenceSynTcb(__int64 a1, __int64 a2, __int16 a3, const void *a4, __int16 a5)
{
  unsigned int v9; // ebx
  char *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  KSPIN_LOCK *p_Blink; // rbx
  __int64 v14; // r9
  __int16 v15; // [rsp+28h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-58h] BYREF

  LOBYTE(v15) = 1;
  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, v15, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)LockPartitionAtDpcLevel + 1) + 120LL),
              v9,
              &Context);
        ;
        i = RtlGetNextEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)LockPartitionAtDpcLevel + 1) + 120LL),
              &Context) )
  {
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
      return 0LL;
    }
    if ( HIWORD(i[4].Signature) == a5
      && WORD2(i[4].Signature) == a3
      && i[2].Linkage.Blink == (_LIST_ENTRY *)a1
      && i[2].Signature == a2 )
    {
      p_Blink = (KSPIN_LOCK *)&i[-1].Linkage.Blink;
      if ( INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), &i[4], a4) )
      {
        break;
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 - 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
  KeAcquireSpinLockAtDpcLevel(p_Blink);
  return p_Blink;
}
