/*
 * XREFs of DifObjTrkAllocNode
 * Callers:
 *     <none>
 * Callees:
 *     DifPopSegment
 */

PSLIST_ENTRY DifObjTrkAllocNode()
{
  return DifPopSegment((__int64)DifObjTrkSegContext);
}
