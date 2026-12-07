/*
 * XREFs of ZwSetCachedSigningLevel2
 * Callers:
 *     DifZwSetCachedSigningLevel2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetCachedSigningLevel2(
        ULONG Flags,
        SE_SIGNING_LEVEL InputSigningLevel,
        PHANDLE SourceFiles,
        ULONG SourceFileCount,
        HANDLE TargetFile,
        SE_SET_FILE_CACHE_INFORMATION *CacheInformation)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
