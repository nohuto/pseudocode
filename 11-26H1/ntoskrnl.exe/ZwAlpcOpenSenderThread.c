/*
 * XREFs of ZwAlpcOpenSenderThread
 * Callers:
 *     DifZwAlpcOpenSenderThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcOpenSenderThread(
        PHANDLE ThreadHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
