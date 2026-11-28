/*
 * XREFs of WfpHashtableGetNext @ 0x1C01543E0
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C020200C (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C02049AC (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C020D6D0 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PRTL_DYNAMIC_HASH_TABLE_ENTRY __stdcall WfpHashtableGetNext(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_CONTEXT Context)
{
  return RtlGetNextEntryHashTable(HashTable, Context);
}
