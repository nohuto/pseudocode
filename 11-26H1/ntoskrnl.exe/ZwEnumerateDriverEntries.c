/*
 * XREFs of ZwEnumerateDriverEntries
 * Callers:
 *     DifZwEnumerateDriverEntriesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnumerateDriverEntries(PVOID Buffer, PULONG BufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
