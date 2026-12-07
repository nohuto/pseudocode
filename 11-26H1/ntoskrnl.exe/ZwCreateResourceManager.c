/*
 * XREFs of ZwCreateResourceManager
 * Callers:
 *     CmpInitCmRM
 *     DifZwCreateResourceManagerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateResourceManager(
        PHANDLE ResourceManagerHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE TmHandle,
        LPGUID ResourceManagerGuid,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CreateOptions,
        PUNICODE_STRING Description)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
