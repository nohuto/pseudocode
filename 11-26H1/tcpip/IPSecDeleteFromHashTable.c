/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1402689C8
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140156828 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecDeleteNsConnEntry @ 0x14019D434 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140268008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x140268090 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140268908 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x14010DA90 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
