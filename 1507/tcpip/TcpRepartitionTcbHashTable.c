/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C0126824
 * Callers:
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C011D2B0 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C011D2EC (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011DE94 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  unsigned __int16 v6; // si
  int Blink_high; // eax
  __int64 v8; // r12
  __int64 v9; // r10
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 120LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v12 = v11;
    if ( !v11 )
      break;
    v6 = PartitionMask & v11->Signature;
    if ( v6 != a1 )
    {
      if ( !a2 )
      {
        Blink_high = HIDWORD(v11[22].Linkage.Blink);
        if ( (Blink_high & 0x20) != 0 )
        {
          TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, (Blink_high & 0x40) != 0);
          v8 = 120LL * v6;
          TcpCountSynRcvdInPartition((__int64)PartitionTable + v8);
          if ( (HIDWORD(v12[22].Linkage.Blink) & 0x40) != 0 )
            TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v8);
        }
      }
      RtlRemoveEntryHashTable(v5, v12, 0LL);
      v9 = 120LL * v6;
      if ( a2 )
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 16);
      else
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 8);
      RtlInsertEntryHashTable(v10, v12, v12->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
