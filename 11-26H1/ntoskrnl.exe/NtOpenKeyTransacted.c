/*
 * XREFs of NtOpenKeyTransacted
 * Callers:
 *     DifNtOpenKeyTransactedWrapper
 * Callees:
 *     NtOpenKeyTransactedEx
 */

NTSTATUS NtOpenKeyTransacted(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE TransactionHandle)
{
  return NtOpenKeyTransactedEx(KeyHandle, DesiredAccess, ObjectAttributes, 0, TransactionHandle);
}
