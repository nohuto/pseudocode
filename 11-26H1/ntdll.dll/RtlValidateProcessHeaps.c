/*
 * XREFs of RtlValidateProcessHeaps
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 */

BOOLEAN RtlValidateProcessHeaps(void)
{
  return (int)RtlpEnumProcessHeaps(
                (__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlValidateProcessHeapsCallback,
                0LL,
                0) >= 0;
}
