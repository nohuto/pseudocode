/*
 * XREFs of ZwAddDriverEntry
 * Callers:
 *     DifZwAddDriverEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
