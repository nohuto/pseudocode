/*
 * XREFs of ZwRecoverEnlistment
 * Callers:
 *     CmpRecoverEnlistment
 *     DifZwRecoverEnlistmentWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRecoverEnlistment(HANDLE EnlistmentHandle, PVOID EnlistmentKey)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
