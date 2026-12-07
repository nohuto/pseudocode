/*
 * XREFs of NtLoadKey
 * Callers:
 *     DifNtLoadKeyWrapper
 * Callees:
 *     NtLoadKeyEx
 */

NTSTATUS NtLoadKey(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile)
{
  return NtLoadKeyEx(TargetKey, SourceFile, 0, 0LL, 0LL, 0, 0LL, 0LL);
}
