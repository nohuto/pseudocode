/*
 * XREFs of WfpHashtableGetNext @ 0x14010EF44
 * Callers:
 *     IPsecGetFwdStateEntry @ 0x14026FCE0 (IPsecGetFwdStateEntry.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
