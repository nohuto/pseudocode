/*
 * XREFs of WfpHashtableRemove @ 0x1C015444C
 * Callers:
 *     IPSecDeleteFromHashTable @ 0x1C0201F44 (IPSecDeleteFromHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0204134 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020432C (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C020CCFC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C020D548 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
