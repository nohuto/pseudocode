/*
 * XREFs of ZwDeleteBootEntry
 * Callers:
 *     BiDeleteBootEntry
 *     DifZwDeleteBootEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteBootEntry(ULONG Id)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
