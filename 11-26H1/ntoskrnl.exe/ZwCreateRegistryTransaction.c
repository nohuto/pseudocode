/*
 * XREFs of ZwCreateRegistryTransaction
 * Callers:
 *     DifZwCreateRegistryTransactionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes,
        ULONG CreateOptions)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
