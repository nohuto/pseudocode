/*
 * XREFs of TcpFindAndReferenceTcbHelper
 * Callers:
 *     TcpFindAndReferenceTcb
 *     TcpGetConnectionObject
 *     TcpValidateReceive
 *     WfpAleCompleteOperation
 *     WfpAleFindAndAcquireTcb
 * Callees:
 *     TcpComputeHashKey
 *     TcpGetAndReadLockPartitionAtDpcLevel
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        _LIST_ENTRY **a4,
        __int16 a5)
{
  unsigned int v9; // ebx
  PRTL_DYNAMIC_HASH_TABLE *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rdx
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *Flink; // rcx
  bool v15; // al
  __int16 v17; // [rsp+28h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-58h] BYREF

  LOBYTE(v17) = 1;
  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, v17, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  LockPartitionAtDpcLevel = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(LockPartitionAtDpcLevel[1], v9, &Context);
        ;
        i = RtlGetNextEntryHashTable(LockPartitionAtDpcLevel[1], &Context) )
  {
    v12 = i;
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
      return 0LL;
    }
    if ( HIWORD(i[2].Signature) == a5 && WORD2(i[2].Signature) == a3 && i[-1].Linkage.Flink == (_LIST_ENTRY *)a1 )
    {
      Blink = i[-1].Linkage.Blink;
      if ( Blink->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        Flink = Blink[1].Flink;
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          v15 = Flink->Blink == a4[1] && Flink->Flink == *a4;
        }
        else
        {
          v15 = LODWORD(Flink->Flink) == *(_DWORD *)a4;
        }
        if ( v15 )
        {
          break;
        }
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&v12[-2].Linkage.Blink) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
  return v12 - 2;
}
