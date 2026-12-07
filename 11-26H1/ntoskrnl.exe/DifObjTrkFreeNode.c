/*
 * XREFs of DifObjTrkFreeNode
 * Callers:
 *     <none>
 * Callees:
 *     DifPushSegment
 */

_SLIST_ENTRY *__fastcall DifObjTrkFreeNode(__int64 a1, _SLIST_ENTRY *a2)
{
  return DifPushSegment((__int64)DifObjTrkSegContext, a2);
}
