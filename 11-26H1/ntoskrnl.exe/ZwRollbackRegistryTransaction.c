/*
 * XREFs of ZwRollbackRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRollbackRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
