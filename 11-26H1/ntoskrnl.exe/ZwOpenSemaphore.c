/*
 * XREFs of ZwOpenSemaphore
 * Callers:
 *     DifZwOpenSemaphoreWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenSemaphore(PHANDLE SemaphoreHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
