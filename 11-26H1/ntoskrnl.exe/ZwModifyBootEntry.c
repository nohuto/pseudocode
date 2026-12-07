/*
 * XREFs of ZwModifyBootEntry
 * Callers:
 *     BiModifyBootEntry
 *     DifZwModifyBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
