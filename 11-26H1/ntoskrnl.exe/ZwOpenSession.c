/*
 * XREFs of ZwOpenSession
 * Callers:
 *     DifZwOpenSessionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenSession(PHANDLE SessionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
