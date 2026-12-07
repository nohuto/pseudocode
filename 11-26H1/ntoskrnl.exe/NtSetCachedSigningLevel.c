/*
 * XREFs of NtSetCachedSigningLevel
 * Callers:
 *     DifNtSetCachedSigningLevelWrapper
 * Callees:
 *     NtSetCachedSigningLevel2
 */

NTSTATUS NtSetCachedSigningLevel(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile)
{
  return NtSetCachedSigningLevel2(Flags, InputSigningLevel, SourceFiles, SourceFileCount, TargetFile, 0LL);
}
