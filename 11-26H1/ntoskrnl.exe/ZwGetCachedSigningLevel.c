/*
 * XREFs of ZwGetCachedSigningLevel
 * Callers:
 *     DifZwGetCachedSigningLevelWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PSE_SIGNING_LEVEL SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
