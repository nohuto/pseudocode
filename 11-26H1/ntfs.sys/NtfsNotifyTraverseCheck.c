/*
 * XREFs of NtfsNotifyTraverseCheck
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck
 */

BOOLEAN __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _SECURITY_SUBJECT_CONTEXT *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
