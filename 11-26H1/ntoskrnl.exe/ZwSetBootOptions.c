/*
 * XREFs of ZwSetBootOptions
 * Callers:
 *     BiSetBootOptions
 *     DifZwSetBootOptionsWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetBootOptions(PBOOT_OPTIONS BootOptions, ULONG FieldsToChange)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
