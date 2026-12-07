/*
 * XREFs of ZwAlpcImpersonateClientContainerOfPort
 * Callers:
 *     DifZwAlpcImpersonateClientContainerOfPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcImpersonateClientContainerOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
