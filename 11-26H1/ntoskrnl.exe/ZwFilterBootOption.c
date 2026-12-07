/*
 * XREFs of ZwFilterBootOption
 * Callers:
 *     DifZwFilterBootOptionWrapper
 *     ExpQuerySystemInformation
 *     IopInitializeInMemoryDumpData
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFilterBootOption(
        FILTER_BOOT_OPTION_OPERATION FilterOperation,
        ULONG ObjectType,
        ULONG ElementType,
        PVOID Data,
        ULONG DataSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
