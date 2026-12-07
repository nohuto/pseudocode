/*
 * XREFs of ZwAlpcImpersonateClientOfPort
 * Callers:
 *     DifZwAlpcImpersonateClientOfPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, PVOID Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
