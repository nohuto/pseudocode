/*
 * XREFs of RegisterHvPerfFeedbackCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitPerfFeedbackInternal
 */

__int64 __fastcall RegisterHvPerfFeedbackCounters(_QWORD *a1)
{
  return InitPerfFeedbackInternal(a1, (__int64 (__fastcall *)(_QWORD *))RegisterHvFeedbackCountersCallback);
}
