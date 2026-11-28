/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C01980B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
