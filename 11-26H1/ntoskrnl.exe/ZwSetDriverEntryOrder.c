/*
 * XREFs of ZwSetDriverEntryOrder
 * Callers:
 *     DifZwSetDriverEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDriverEntryOrder(PULONG Ids, ULONG Count)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
