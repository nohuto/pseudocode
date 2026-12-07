/*
 * XREFs of ZwQuerySystemTime
 * Callers:
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCreateProcessReflection
 *     RtlInstallFunctionTableCallback
 *     RtlRunEncodeUnicodeString
 * Callees:
 *     RtlQuerySystemTime
 */

// attributes: thunk
NTSTATUS ZwQuerySystemTime(PLARGE_INTEGER SystemTime)
{
  return RtlQuerySystemTime(SystemTime);
}
