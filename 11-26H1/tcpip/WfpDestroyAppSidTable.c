/*
 * XREFs of WfpDestroyAppSidTable @ 0x140179888
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpHashtableIteratorGetNext @ 0x1400FFB10 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpFreeAppSidEntry @ 0x140179AB0 (WfpFreeAppSidEntry.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned __int64 __fastcall WfpDestroyAppSidTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  int v3; // edx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v6[8]; // [rsp+58h] [rbp+17h] BYREF
  void *v7; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v7 = HashTable;
  Entry = 0LL;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(v6, 0, sizeof(v6));
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = HashTable;
  while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Flink) && SLODWORD(Entry[2].Linkage.Flink) > 0 )
    {
      v3 = globalTriggerCount - LODWORD(Entry[2].Linkage.Flink);
      LODWORD(v6[0]) = 4;
      v6[2] = Entry[1].Signature;
      globalTriggerCount = v3;
      LODWORD(v6[4]) = v3;
      FwppLogVpnEvent(v6);
    }
    RtlRemoveEntryHashTable(HashTable, v2, 0LL);
    WfpFreeAppSidEntry(v2);
  }
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpHashtableDestroy(HashTable, 0LL);
  return WfpPoolFree(&v7);
}
