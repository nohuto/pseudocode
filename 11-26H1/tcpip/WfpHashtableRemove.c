/*
 * XREFs of WfpHashtableRemove @ 0x14010DA90
 * Callers:
 *     IPSecDeleteFromHashTable @ 0x1402689C8 (IPSecDeleteFromHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1402866F4 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x140287028 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
