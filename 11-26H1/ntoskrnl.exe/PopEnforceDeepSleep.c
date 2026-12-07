/*
 * XREFs of PopEnforceDeepSleep
 * Callers:
 *     PopEnforceResiliencyScenarios
 * Callees:
 *     KeSetMaxDynamicTickDuration
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepEnabled
 *     PopDeepSleepSetDisengageReason
 */

void PopEnforceDeepSleep()
{
  unsigned int v0; // ecx
  char v1; // r8

  _InterlockedCompareExchange64(&PopMaxDynamicTickDurationOriginalValue, KiMaxDynamicTickDuration, 0LL);
  if ( PopDeepSleepEnabled() && PopPdcIdleResiliency )
  {
    v1 = 1;
  }
  if ( v0 )
  {
    if ( !v1 )
    {
      if ( !PopDeepSleepEnforced )
      {
        KeSetMaxDynamicTickDuration(10000000LL * v0);
        PopDeepSleepEnforced = 1;
        PopDeepSleepClearDisengageReason(0);
        PopDeepSleepClearDisengageReason(1);
      }
      return;
    }
  }
  else if ( !v1 )
  {
    return;
  }
  if ( PopDeepSleepEnforced )
  {
    KeSetMaxDynamicTickDuration(PopMaxDynamicTickDurationOriginalValue);
    PopDeepSleepEnforced = 0;
    PopDeepSleepSetDisengageReason(0);
    if ( !byte_140F11F74 )
    {
      PopDeepSleepSetDisengageReason(1);
    }
  }
}
