/*
 * XREFs of ZwCreateSemaphore
 * Callers:
 *     DifZwCreateSemaphoreWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateSemaphore(
        PHANDLE SemaphoreHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        LONG InitialCount,
        LONG MaximumCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
