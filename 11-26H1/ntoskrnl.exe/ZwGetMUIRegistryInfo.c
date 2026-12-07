/*
 * XREFs of ZwGetMUIRegistryInfo
 * Callers:
 *     DifZwGetMUIRegistryInfoWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetMUIRegistryInfo(ULONG Flags, PULONG DataSize, PVOID Data)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
