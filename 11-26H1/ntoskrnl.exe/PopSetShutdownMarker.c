/*
 * XREFs of PopSetShutdownMarker
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

void PopSetShutdownMarker()
{
  PopBsdShutdownInProgress = 1;
}
