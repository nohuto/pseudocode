/*
 * XREFs of NtOpenKey
 * Callers:
 *     DifNtOpenKeyWrapper
 *     ExpWatchProductTypeInitialization
 *     IopProtectSystemPartition
 * Callees:
 *     NtOpenKeyEx
 */

NTSTATUS NtOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return NtOpenKeyEx(KeyHandle, DesiredAccess, ObjectAttributes, 0);
}
