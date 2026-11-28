/*
 * XREFs of TcpRepartitionHashTables @ 0x140093D18
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x140093FD0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1400940C4 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1400941C4 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTupleTable @ 0x140094338 (TcpRepartitionTupleTable.c)
 *     TcpDropSynRcvdFromPartition @ 0x1400C0040 (TcpDropSynRcvdFromPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140136C54 (TcpCountSynRcvdRetryInPartition.c)
 */

__int64 __fastcall TcpRepartitionHashTables(unsigned __int16 a1)
{
  unsigned __int16 v1; // di
  __int64 result; // rax
  __int64 v4; // r13
  __int64 v5; // r15
  _RTL_DYNAMIC_HASH_TABLE *v6; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE *PartitionFromKey; // r14
  _RTL_DYNAMIC_HASH_TABLE *v10; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v13; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char *v19; // rsi
  char *v20; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v22; // [rsp+48h] [rbp-30h] BYREF

  v1 = 0;
  result = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    do
    {
      TcpRepartitionTcbHashTable(v1, 0LL);
      v5 = 192 * v4;
      memset(&Enumerator, 0, sizeof(Enumerator));
      v6 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 24 * v4 + 2);
      RtlInitEnumerationHashTable(v6, &Enumerator);
      while ( 1 )
      {
        v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
        v8 = v7;
        if ( !v7 )
          break;
        PartitionFromKey = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetPartitionFromKey(v7->Signature);
        if ( PartitionFromKey != (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v5) )
        {
          RtlRemoveEntryHashTable(v6, v8, 0LL);
          RtlInsertEntryHashTable(PartitionFromKey[2], v8, v8->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v6, &Enumerator);
      TcpRepartitionTupleTable(v1);
      memset(&Enumerator, 0, sizeof(Enumerator));
      v10 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v5 + 8) + 120LL);
      RtlInitEnumerationHashTable(v10, &Enumerator);
      while ( 1 )
      {
        v11 = RtlEnumerateEntryHashTable(v10, &Enumerator);
        v12 = v11;
        if ( !v11 )
          break;
        v19 = TcpGetPartitionFromKey(v11->Signature);
        if ( v19 != (char *)PartitionTable + v5 )
        {
          LOBYTE(v18) = BYTE3(v12[5].Linkage.Flink) & 1;
          TcpDropSynRcvdFromPartition((char *)PartitionTable + v5, v18, 0LL);
          TcpCountSynRcvdInPartition(v19, 0LL);
          if ( (BYTE3(v12[5].Linkage.Flink) & 1) != 0 )
            TcpCountSynRcvdRetryInPartition(v19);
          RtlRemoveEntryHashTable(v10, v12, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v19 + 1) + 120LL), v12, v12->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v10, &Enumerator);
      memset(&v22, 0, sizeof(v22));
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v5 + 16) + 120LL);
      RtlInitEnumerationHashTable(v13, &v22);
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(v13, &v22);
        v15 = v14;
        if ( !v14 )
          break;
        v20 = TcpGetPartitionFromKey(v14->Signature);
        if ( v20 != (char *)PartitionTable + v5 )
        {
          RtlRemoveEntryHashTable(v13, v15, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v20 + 2) + 120LL), v15, v15->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v13, &v22);
      TcpRepartitionStandbyTcbHashTable(v1, 0LL);
      LOBYTE(v16) = 1;
      TcpRepartitionStandbyTcbHashTable(v1, v16);
      TcpRepartitionTimeWaitTcbHashTable(v1, 0LL);
      LOBYTE(v17) = 1;
      result = TcpRepartitionTimeWaitTcbHashTable(v1++, v17);
      ++v4;
    }
    while ( v1 < a1 );
  }
  return result;
}
