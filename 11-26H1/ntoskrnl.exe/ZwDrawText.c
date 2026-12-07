/*
 * XREFs of ZwDrawText
 * Callers:
 *     DifZwDrawTextWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDrawText(PCUNICODE_STRING Text)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
