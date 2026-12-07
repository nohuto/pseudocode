/*
 * XREFs of ZwOpenRegistryTransaction
 * Callers:
 *     DifZwOpenRegistryTransactionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
