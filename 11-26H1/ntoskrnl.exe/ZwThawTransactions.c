/*
 * XREFs of ZwThawTransactions
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwThawTransactions(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
