/*
 * XREFs of ZwQueryBootOptions
 * Callers:
 *     BiQueryBootOptions
 *     DifZwQueryBootOptionsWrapper
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryBootOptions(PBOOT_OPTIONS BootOptions, PULONG BootOptionsLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
