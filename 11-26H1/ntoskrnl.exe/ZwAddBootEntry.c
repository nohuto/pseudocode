/*
 * XREFs of ZwAddBootEntry
 * Callers:
 *     BiAddBootEntry
 *     DifZwAddBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
