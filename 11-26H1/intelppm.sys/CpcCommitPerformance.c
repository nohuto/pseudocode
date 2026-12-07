/*
 * XREFs of CpcCommitPerformance
 * Callers:
 *     <none>
 * Callees:
 *     CpcSegregateCommandActuation
 */

__int64 __fastcall CpcCommitPerformance(__int64 a1)
{
  return CpcSegregateCommandActuation((void (__fastcall *)(__int64 *, int *))CpcSubspaceCommitPerformance, a1, 1);
}
