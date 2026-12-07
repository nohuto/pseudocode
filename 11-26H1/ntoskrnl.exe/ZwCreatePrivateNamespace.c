/*
 * XREFs of ZwCreatePrivateNamespace
 * Callers:
 *     DifZwCreatePrivateNamespaceWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
