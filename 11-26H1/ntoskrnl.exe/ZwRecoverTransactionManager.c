/*
 * XREFs of ZwRecoverTransactionManager
 * Callers:
 *     CmpInitCmRM
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverTransactionManager(HANDLE TransactionManagerHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
