/*
 * XREFs of ZwEnableLastKnownGood
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnableLastKnownGood(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
