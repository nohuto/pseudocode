/*
 * XREFs of ZwQuerySecurityAttributesToken
 * Callers:
 *     DifZwQuerySecurityAttributesTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySecurityAttributesToken(
        HANDLE TokenHandle,
        PCUNICODE_STRING Attributes,
        ULONG NumberOfAttributes,
        PVOID Buffer,
        ULONG Length,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
