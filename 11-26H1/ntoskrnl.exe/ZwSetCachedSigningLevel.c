/*
 * XREFs of ZwSetCachedSigningLevel
 * Callers:
 *     DifZwSetCachedSigningLevelWrapper
 *     sub_140A17328
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetCachedSigningLevel(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
