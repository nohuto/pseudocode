/*
 * XREFs of ZwSetSystemEnvironmentValueEx
 * Callers:
 *     BiDeleteEfiVariable
 *     DifZwSetSystemEnvironmentValueExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
