/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0201F44
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0173930 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01745D4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C02027E8 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0202830 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0202854 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C015444C (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
