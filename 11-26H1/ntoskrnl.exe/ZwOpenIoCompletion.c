/*
 * XREFs of ZwOpenIoCompletion
 * Callers:
 *     DifZwOpenIoCompletionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
