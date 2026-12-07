/*
 * XREFs of TcpRepartitionHashTables
 * Callers:
 *     TcpRepartitionState
 * Callees:
 *     TcpCountSynRcvdInPartition
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 *     TcpRepartitionStandbyTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpRepartitionTimeWaitTcbHashTable
 *     TcpRepartitionTupleTable
 */

void __fastcall TcpRepartitionHashTables(unsigned __int16 a1)
{
  unsigned __int16 v1; // di
  __int64 v3; // r13
  __int64 v4; // r15
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE *PartitionFromKey; // r14
  _RTL_DYNAMIC_HASH_TABLE *v9; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v12; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rbx
  char *v15; // rsi
  char *v16; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v18; // [rsp+48h] [rbp-30h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v3 = 0LL;
    do
    {
      TcpRepartitionTcbHashTable(v1, 0);
      v4 = 192 * v3;
      memset(&Enumerator, 0, sizeof(Enumerator));
      v5 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 24 * v3 + 2);
      RtlInitEnumerationHashTable(v5, &Enumerator);
      while ( 1 )
      {
        v6 = RtlEnumerateEntryHashTable(v5, &Enumerator);
        v7 = v6;
        if ( !v6 )
        {
          break;
        }
        PartitionFromKey = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetPartitionFromKey(v6->Signature);
        if ( PartitionFromKey != (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v4) )
        {
          RtlRemoveEntryHashTable(v5, v7, 0LL);
          RtlInsertEntryHashTable(PartitionFromKey[2], v7, v7->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v5, &Enumerator);
      TcpRepartitionTupleTable(v1);
      memset(&Enumerator, 0, sizeof(Enumerator));
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v4 + 8) + 120LL);
      RtlInitEnumerationHashTable(v9, &Enumerator);
      while ( 1 )
      {
        v10 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        v11 = v10;
        if ( !v10 )
        {
          break;
        }
        v15 = TcpGetPartitionFromKey(v10->Signature);
        if ( v15 != (char *)PartitionTable + v4 )
        {
          TcpDropSynRcvdFromPartition((__int64)PartitionTable + v4, BYTE3(v11[5].Linkage.Flink) & 1, 0);
          TcpCountSynRcvdInPartition((__int64)v15, 0);
          if ( (BYTE3(v11[5].Linkage.Flink) & 1) != 0 )
          {
            TcpCountSynRcvdRetryInPartition((__int64)v15);
          }
          RtlRemoveEntryHashTable(v9, v11, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v15 + 1) + 120LL), v11, v11->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      memset(&v18, 0, sizeof(v18));
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v4 + 16) + 120LL);
      RtlInitEnumerationHashTable(v12, &v18);
      while ( 1 )
      {
        v13 = RtlEnumerateEntryHashTable(v12, &v18);
        v14 = v13;
        if ( !v13 )
        {
          break;
        }
        v16 = TcpGetPartitionFromKey(v13->Signature);
        if ( v16 != (char *)PartitionTable + v4 )
        {
          RtlRemoveEntryHashTable(v12, v14, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v16 + 2) + 120LL), v14, v14->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v12, &v18);
      TcpRepartitionStandbyTcbHashTable(v1, 0);
      TcpRepartitionStandbyTcbHashTable(v1, 1);
      TcpRepartitionTimeWaitTcbHashTable(v1, 0);
      TcpRepartitionTimeWaitTcbHashTable(v1++, 1);
      ++v3;
    }
    while ( v1 < a1 );
  }
}
