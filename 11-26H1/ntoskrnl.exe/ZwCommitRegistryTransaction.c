/*
 * XREFs of ZwCommitRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCommitRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
