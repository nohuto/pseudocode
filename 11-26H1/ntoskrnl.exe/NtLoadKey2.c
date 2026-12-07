/*
 * XREFs of NtLoadKey2
 * Callers:
 *     DifNtLoadKey2Wrapper
 * Callees:
 *     CmLoadDifferencingKey
 */

NTSTATUS NtLoadKey2(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile, ULONG Flags)
{
  return CmLoadDifferencingKey(
           TargetKey,
           SourceFile,
           Flags,
           0LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           0LL,
           0,
           0LL,
           KeGetCurrentThread()->PreviousMode);
}
