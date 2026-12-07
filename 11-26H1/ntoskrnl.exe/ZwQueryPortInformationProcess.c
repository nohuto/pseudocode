/*
 * XREFs of ZwQueryPortInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

LOGICAL ZwQueryPortInformationProcess(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
