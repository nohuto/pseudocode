/*
 * XREFs of ZwDisplayString
 * Callers:
 *     DifZwDisplayStringWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDisplayString(PUNICODE_STRING String)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
