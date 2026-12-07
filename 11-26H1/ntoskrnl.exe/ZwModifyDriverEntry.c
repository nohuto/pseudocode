/*
 * XREFs of ZwModifyDriverEntry
 * Callers:
 *     DifZwModifyDriverEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwModifyDriverEntry(PEFI_DRIVER_ENTRY DriverEntry)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
