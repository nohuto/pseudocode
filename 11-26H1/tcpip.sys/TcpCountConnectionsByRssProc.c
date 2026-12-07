/*
 * XREFs of TcpCountConnectionsByRssProc
 * Callers:
 *     TcpipPcwPerCpuCallback
 * Callees:
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall TcpCountConnectionsByRssProc(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE *v5; // rsi
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+88h] [rbp+10h] BYREF

  v9 = a2;
  memset(&Enumerator, 0, sizeof(Enumerator));
  LOBYTE(v9) = 0;
  v2 = 0LL;
  for ( result = (unsigned __int16)PartitionCount;
        (unsigned int)v2 < (unsigned __int16)PartitionCount;
        v2 = (unsigned int)(v2 + 1) )
  {
    v5 = (PRTL_DYNAMIC_HASH_TABLE *)PartitionTable;
    v6 = 24 * v2;
    RtlAcquireReadLock(*((volatile signed __int32 **)PartitionTable + 24 * v2), (KIRQL *)&v9);
    RtlInitStrongEnumerationHashTable(v5[24 * v2 + 1], &Enumerator);
    while ( 1 )
    {
      v7 = RtlStronglyEnumerateEntryHashTable(v5[v6 + 1], &Enumerator);
      if ( !v7 )
      {
        break;
      }
      ++*(_DWORD *)(a1 + 4LL * WORD2(v7[20].Signature));
    }
    RtlEndStrongEnumerationHashTable(v5[v6 + 1], &Enumerator);
    RtlReleaseReadLock((__int64)v5[v6], v9);
    result = (unsigned __int16)PartitionCount;
  }
  return result;
}
