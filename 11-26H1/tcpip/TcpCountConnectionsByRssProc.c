/*
 * XREFs of TcpCountConnectionsByRssProc @ 0x140084D90
 * Callers:
 *     TcpipPcwPerCpuCallback @ 0x14011CD40 (TcpipPcwPerCpuCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 */

__int64 __fastcall TcpCountConnectionsByRssProc(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE *v5; // rsi
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  __int64 v8; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  memset(&Enumerator, 0, sizeof(Enumerator));
  LOBYTE(v10) = 0;
  v2 = 0LL;
  for ( result = (unsigned __int16)PartitionCount;
        (unsigned int)v2 < (unsigned __int16)PartitionCount;
        v2 = (unsigned int)(v2 + 1) )
  {
    v5 = (PRTL_DYNAMIC_HASH_TABLE *)PartitionTable;
    v6 = 24 * v2;
    RtlAcquireReadLock(*((volatile signed __int32 **)PartitionTable + 24 * v2), (KIRQL *)&v10);
    RtlInitStrongEnumerationHashTable(v5[24 * v2 + 1], &Enumerator);
    while ( 1 )
    {
      v7 = RtlStronglyEnumerateEntryHashTable(v5[v6 + 1], &Enumerator);
      if ( !v7 )
        break;
      ++*(_DWORD *)(a1 + 4LL * WORD2(v7[20].Signature));
    }
    RtlEndStrongEnumerationHashTable(v5[v6 + 1], &Enumerator);
    LOBYTE(v8) = v10;
    RtlReleaseReadLock(v5[v6], v8);
    result = (unsigned __int16)PartitionCount;
  }
  return result;
}
