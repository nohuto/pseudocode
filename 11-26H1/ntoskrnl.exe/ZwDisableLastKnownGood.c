/*
 * XREFs of ZwDisableLastKnownGood
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDisableLastKnownGood(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
