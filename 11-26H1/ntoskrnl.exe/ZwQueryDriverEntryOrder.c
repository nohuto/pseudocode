/*
 * XREFs of ZwQueryDriverEntryOrder
 * Callers:
 *     DifZwQueryDriverEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDriverEntryOrder(PULONG Ids, PULONG Count)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
