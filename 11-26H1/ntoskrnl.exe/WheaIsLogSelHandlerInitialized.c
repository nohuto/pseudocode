/*
 * XREFs of WheaIsLogSelHandlerInitialized
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WheaIsLogSelHandlerInitialized(void)
{
  return WheapHighIrqlLogSelHandler != 0;
}
