/*
 * XREFs of RtlEnumProcessHeaps
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEnumProcessHeaps
 */

NTSTATUS RtlEnumProcessHeaps(PRTL_ENUM_HEAPS_ROUTINE EnumRoutine, PVOID Parameter)
{
  return RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))EnumRoutine, (__int64)Parameter, 0);
}
