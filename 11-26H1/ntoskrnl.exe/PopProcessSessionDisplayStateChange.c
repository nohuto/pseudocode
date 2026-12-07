/*
 * XREFs of PopProcessSessionDisplayStateChange
 * Callers:
 *     NtPowerInformation
 *     PopMonitorInvocation
 * Callees:
 *     PopArmIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopTriggerMonitorPowerEvent
 *     TtmIsEnabled
 */

__int64 __fastcall PopProcessSessionDisplayStateChange(char a1, int a2)
{
  if ( a1 )
  {
    PopDisarmIdlePhaseWatchdog();
  }
  else
  {
    PopArmIdlePhaseWatchdog(a2);
  }
  if ( TtmIsEnabled() )
  {
    return 0LL;
  }
  else
  {
    return PopTriggerMonitorPowerEvent(a1, a2);
  }
}
