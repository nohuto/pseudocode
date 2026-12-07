/*
 * XREFs of KiSrcuFlushCompletedDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiSrcuFlushCompleted
 */

_QWORD **__fastcall KiSrcuFlushCompletedDpcRoutine(__int64 a1, __int64 *a2)
{
  return KiSrcuFlushCompleted(a2, 1);
}
