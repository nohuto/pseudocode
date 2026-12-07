/*
 * XREFs of ZwOpenEnlistment
 * Callers:
 *     CmpRecoverEnlistment
 *     DifZwOpenEnlistmentWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenEnlistment(
        PHANDLE EnlistmentHandle,
        ACCESS_MASK DesiredAccess,
        HANDLE RmHandle,
        LPGUID EnlistmentGuid,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
