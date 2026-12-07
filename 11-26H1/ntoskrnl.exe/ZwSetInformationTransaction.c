/*
 * XREFs of ZwSetInformationTransaction
 * Callers:
 *     DifZwSetInformationTransactionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationTransaction(
        HANDLE TransactionHandle,
        TRANSACTION_INFORMATION_CLASS TransactionInformationClass,
        PVOID TransactionInformation,
        ULONG TransactionInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
