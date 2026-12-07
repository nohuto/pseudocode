/*
 * XREFs of CpcReadFeedback
 * Callers:
 *     <none>
 * Callees:
 *     CpcSegregateCommandActuation
 */

__int64 __fastcall CpcReadFeedback(__int64 a1)
{
  KeClearEvent(&Event);
  return CpcSegregateCommandActuation((void (__fastcall *)(__int64 *, int *))CpcSubspaceReadFeedback, a1, 1);
}
