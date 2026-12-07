/*
 * XREFs of ZwIsSystemResumeAutomatic
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

BOOLEAN ZwIsSystemResumeAutomatic(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
