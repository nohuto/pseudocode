/*
 * XREFs of WfpDestroyFilePathTable
 * Callers:
 *     KfdDispatchDevCtl
 *     WfpSetVpnTriggerFilePaths
 * Callees:
 *     memset
 *     WfpFreeFilePathEntry
 *     WfpHashtableDestroy
 *     WfpHashtableIteratorGetNext
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpDestroyFilePathTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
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
    if ( !BYTE4(Entry[2].Linkage.Blink) && SLODWORD(Entry[2].Linkage.Blink) > 0 )
    {
      v3 = globalTriggerCount - LODWORD(Entry[2].Linkage.Blink);
      LODWORD(v6[0]) = 2;
      globalTriggerCount = v3;
      v6[1] = (char *)Entry + 40;
      LODWORD(v6[4]) = v3;
      FwppLogVpnEvent((__int64)v6);
    }
    RtlRemoveEntryHashTable(HashTable, v2, 0LL);
    WfpFreeFilePathEntry((__int64)v2);
  }
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpHashtableDestroy(HashTable, 0LL);
  return WfpPoolFree(&v7);
}
