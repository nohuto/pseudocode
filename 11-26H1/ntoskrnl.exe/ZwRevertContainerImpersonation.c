/*
 * XREFs of ZwRevertContainerImpersonation
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRevertContainerImpersonation(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
