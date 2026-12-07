/*
 * XREFs of PopUpdatePowerActionWatchdogTimeouts
 * Callers:
 *     PopSetPowerActionWatchdogState
 * Callees:
 *     PopIsDetailedSleepReliabilityDiagEnabled
 */

char PopUpdatePowerActionWatchdogTimeouts()
{
  char result; // al

  result = PopIsDetailedSleepReliabilityDiagEnabled();
  if ( result )
  {
    PopPowerActionTransitioningWatchdogTimeout = 330;
    PopPowerActionResumingWatchdogTimeout = 150;
  }
  else
  {
    PopPowerActionTransitioningWatchdogTimeout = PopPowerActionTransitioningWatchdogTimeoutDefault;
    result = PopPowerActionResumingWatchdogTimeoutDefault;
    PopPowerActionResumingWatchdogTimeout = PopPowerActionResumingWatchdogTimeoutDefault;
  }
  return result;
}
