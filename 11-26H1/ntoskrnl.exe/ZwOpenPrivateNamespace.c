/*
 * XREFs of ZwOpenPrivateNamespace
 * Callers:
 *     DifZwOpenPrivateNamespaceWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenPrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
