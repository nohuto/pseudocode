/*
 * XREFs of ZwFreezeTransactions
 * Callers:
 *     DifZwFreezeTransactionsWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFreezeTransactions(PLARGE_INTEGER FreezeTimeout, PLARGE_INTEGER ThawTimeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
