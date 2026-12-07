/*
 * XREFs of ZwQuerySystemEnvironmentValueEx
 * Callers:
 *     BiDeleteEfiVariable
 *     DifZwQuerySystemEnvironmentValueExWrapper
 *     SepRmVerifyLsaProtectionLevel
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        PULONG BufferLength,
        PULONG Attributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
