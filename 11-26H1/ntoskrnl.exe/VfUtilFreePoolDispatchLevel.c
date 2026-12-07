/*
 * XREFs of VfUtilFreePoolDispatchLevel
 * Callers:
 *     IovpSessionDataDereference
 *     ViTargetFreeContiguousMemoryFromNode
 *     ViTargetRemovingCheckContiguousMemory
 * Callees:
 *     VfPoolDelayFreeIfPossible
 */

void __fastcall VfUtilFreePoolDispatchLevel(_SLIST_ENTRY *a1)
{
  VfPoolDelayFreeIfPossible(a1, 0);
}
