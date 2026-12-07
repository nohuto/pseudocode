/*
 * XREFs of ZwCreateDirectoryObjectEx
 * Callers:
 *     DifZwCreateDirectoryObjectExWrapper
 *     MiCreatePartitionNamespace
 *     ObCreateSiloRootDirectory
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateDirectoryObjectEx(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ShadowDirectoryHandle,
        ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
