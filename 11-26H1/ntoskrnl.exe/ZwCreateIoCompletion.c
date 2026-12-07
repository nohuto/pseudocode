/*
 * XREFs of ZwCreateIoCompletion
 * Callers:
 *     DifZwCreateIoCompletionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG NumberOfConcurrentThreads)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
