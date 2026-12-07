/*
 * XREFs of RtlFlushHeaps
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 */

void RtlFlushHeaps(void)
{
  RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpFlushHeapsCallback, 0LL, 4);
}
