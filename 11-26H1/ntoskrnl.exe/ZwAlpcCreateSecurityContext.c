/*
 * XREFs of ZwAlpcCreateSecurityContext
 * Callers:
 *     DifZwAlpcCreateSecurityContextWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCreateSecurityContext(HANDLE PortHandle, ULONG Flags, PALPC_SECURITY_ATTR SecurityAttribute)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
