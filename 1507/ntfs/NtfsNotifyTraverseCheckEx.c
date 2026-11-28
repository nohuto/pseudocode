/*
 * XREFs of NtfsNotifyTraverseCheckEx @ 0x1C01980C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsNotifyTraverseCheckEx(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  ACCESS_MASK v3; // r9d

  v3 = 0;
  if ( *(char *)(a1 + 4) < 0 )
    v3 = 32;
  if ( byte_1C007133E )
    v3 |= 1u;
  return NtfsNotifyAccessCheck(a1, a2, a3, v3);
}
