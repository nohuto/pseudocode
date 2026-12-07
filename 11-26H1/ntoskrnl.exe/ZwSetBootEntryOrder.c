/*
 * XREFs of ZwSetBootEntryOrder
 * Callers:
 *     BiSetBootEntryOrder
 *     DifZwSetBootEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetBootEntryOrder(PULONG Ids, ULONG Count)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
