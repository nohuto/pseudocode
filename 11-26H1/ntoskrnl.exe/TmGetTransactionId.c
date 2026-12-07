/*
 * XREFs of TmGetTransactionId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall TmGetTransactionId(PKTRANSACTION Transaction, PUOW TransactionId)
{
  __imp_TmGetTransactionId(Transaction, TransactionId);
}
