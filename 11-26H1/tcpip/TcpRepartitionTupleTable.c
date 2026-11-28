/*
 * XREFs of TcpRepartitionTupleTable @ 0x140094338
 * Callers:
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 */

void __fastcall TcpRepartitionTupleTable(unsigned __int16 a1)
{
  __int64 v1; // r14
  _RTL_DYNAMIC_HASH_TABLE *v2; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rbx
  char *PartitionFromKey; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v1 = 192LL * a1;
  v2 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v1 + 24);
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v3 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    v4 = v3;
    if ( !v3 )
      break;
    PartitionFromKey = TcpGetPartitionFromKey(v3->Signature);
    if ( PartitionFromKey != (char *)PartitionTable + v1 )
    {
      RtlRemoveEntryHashTable(v2, v4, 0LL);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(PartitionFromKey + 24), v4, v4->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
}
