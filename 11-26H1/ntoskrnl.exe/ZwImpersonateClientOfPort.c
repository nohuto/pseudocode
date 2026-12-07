/*
 * XREFs of ZwImpersonateClientOfPort
 * Callers:
 *     DifZwImpersonateClientOfPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
