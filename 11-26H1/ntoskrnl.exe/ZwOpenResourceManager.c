/*
 * XREFs of ZwOpenResourceManager
 * Callers:
 *     CmpInitCmRM
 *     DifZwOpenResourceManagerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenResourceManager(
        PHANDLE ResourceManagerHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE TmHandle,
        LPGUID ResourceManagerGuid,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
