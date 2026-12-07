/*
 * XREFs of ZwDuplicateObject
 * Callers:
 *     _SysCtxOpenMachine
 *     DifZwDuplicateObjectWrapper
 *     SeAuditHandleCreation
 *     SepReferenceCachedTokenHandles
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
