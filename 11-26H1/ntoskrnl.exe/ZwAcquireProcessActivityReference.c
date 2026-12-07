/*
 * XREFs of ZwAcquireProcessActivityReference
 * Callers:
 *     DifZwAcquireProcessActivityReferenceWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
