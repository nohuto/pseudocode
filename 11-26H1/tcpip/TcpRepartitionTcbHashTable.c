/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1400941C4
 * Callers:
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDropSynRcvdFromPartition @ 0x1400C0040 (TcpDropSynRcvdFromPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140136C54 (TcpCountSynRcvdRetryInPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rbx
  char *PartitionFromKey; // rbp
  __int64 v7; // r8
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 Signature_low; // rdx
  __int64 v10; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-68h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v4, &Enumerator);
  for ( i = RtlEnumerateEntryHashTable(v4, &Enumerator); i; i = RtlEnumerateEntryHashTable(v4, &Enumerator) )
  {
    PartitionFromKey = TcpGetPartitionFromKey(i->Signature);
    if ( PartitionFromKey != (char *)PartitionTable + v3 )
    {
      if ( !a2 )
      {
        Signature_low = LODWORD(i[31].Signature);
        if ( (Signature_low & 8) != 0 )
        {
          LOBYTE(v7) = ((__int64)i[3].Linkage.Blink & 0x1000) != 0;
          LOBYTE(Signature_low) = (Signature_low & 0x10) != 0;
          TcpDropSynRcvdFromPartition((char *)PartitionTable + v3, Signature_low, v7);
          LOBYTE(v10) = ((__int64)i[3].Linkage.Blink & 0x1000) != 0;
          TcpCountSynRcvdInPartition(PartitionFromKey, v10);
          if ( (i[31].Signature & 0x10) != 0 )
            TcpCountSynRcvdRetryInPartition(PartitionFromKey);
        }
      }
      RtlRemoveEntryHashTable(v4, i, 0LL);
      if ( a2 )
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      else
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      RtlInsertEntryHashTable(v8, i, i->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
