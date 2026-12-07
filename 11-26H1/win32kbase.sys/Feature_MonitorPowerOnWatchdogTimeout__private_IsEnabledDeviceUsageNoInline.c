/*
 * XREFs of Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 * Callees:
 *     Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledFallback
 */

__int64 Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MonitorPowerOnWatchdogTimeout__private_featureState & 0x10) != 0 )
  {
    return Feature_MonitorPowerOnWatchdogTimeout__private_featureState & 1;
  }
  else
  {
    return Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledFallback(
             (unsigned int)Feature_MonitorPowerOnWatchdogTimeout__private_featureState,
             3);
  }
}
