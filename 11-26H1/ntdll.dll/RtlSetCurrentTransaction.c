/*
 * XREFs of RtlSetCurrentTransaction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL RtlSetCurrentTransaction(HANDLE TransactionHandle)
{
  if ( TransactionHandle == (HANDLE)-1LL )
  {
    return 0;
  }
  NtCurrentTeb()->CurrentTransactionHandle = TransactionHandle;
  return 1;
}
