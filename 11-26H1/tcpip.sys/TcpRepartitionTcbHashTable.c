/*
 * XREFs of TcpRepartitionTcbHashTable
 * Callers:
 *     TcpRepartitionHashTables
 * Callees:
 *     TcpCountSynRcvdInPartition
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rbx
  char *PartitionFromKey; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  int Signature; // edx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-68h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
  {
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  }
  else
  {
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  }
  RtlInitEnumerationHashTable(v4, &Enumerator);
  for ( i = RtlEnumerateEntryHashTable(v4, &Enumerator); i; i = RtlEnumerateEntryHashTable(v4, &Enumerator) )
  {
    PartitionFromKey = TcpGetPartitionFromKey(i->Signature);
    if ( PartitionFromKey != (char *)PartitionTable + v3 )
    {
      if ( !a2 )
      {
        Signature = i[31].Signature;
        if ( (Signature & 8) != 0 )
        {
          TcpDropSynRcvdFromPartition(
            (__int64)PartitionTable + v3,
            (Signature & 0x10) != 0,
            ((__int64)i[3].Linkage.Blink & 0x1000) != 0);
          TcpCountSynRcvdInPartition((__int64)PartitionFromKey, ((__int64)i[3].Linkage.Blink & 0x1000) != 0);
          if ( (i[31].Signature & 0x10) != 0 )
          {
            TcpCountSynRcvdRetryInPartition((__int64)PartitionFromKey);
          }
        }
      }
      RtlRemoveEntryHashTable(v4, i, 0LL);
      if ( a2 )
      {
        v7 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      }
      else
      {
        v7 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      }
      RtlInsertEntryHashTable(v7, i, i->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
