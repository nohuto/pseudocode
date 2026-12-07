/*
 * XREFs of HalpInterruptUnmaskLevelTriggeredLines
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptRestoreAllControllerState
 */

__int64 HalpInterruptUnmaskLevelTriggeredLines()
{
  HalpInterruptRestoreAllControllerState();
  return 0LL;
}
