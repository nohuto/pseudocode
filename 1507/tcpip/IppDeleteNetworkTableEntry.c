/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1C01645D8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0077C68 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rcx

  v2 = P + 3;
  if ( v2->Linkage.Flink )
    PtDestroyTable(v2);
  RtlRemoveEntryHashTable(&HashTable, P, 0LL);
  ExFreePoolWithTag(P, 0x73617049u);
  --dword_1C01C2EB0;
  return 0LL;
}
