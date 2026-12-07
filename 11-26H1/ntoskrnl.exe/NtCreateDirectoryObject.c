/*
 * XREFs of NtCreateDirectoryObject
 * Callers:
 *     CreateSystemRootLink
 *     DifNtCreateDirectoryObjectWrapper
 *     ExpInitializeCallbacks
 *     IopCreateRootDirectories
 *     IopCreateUmdfDirectory
 *     ObInitSystem
 * Callees:
 *     ObpCreateDirectoryObject
 */

NTSTATUS NtCreateDirectoryObject(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ObpCreateDirectoryObject((__int64 *)DirectoryHandle, DesiredAccess, ObjectAttributes, 0LL, 0);
}
