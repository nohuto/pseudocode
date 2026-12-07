/*
 * XREFs of Feature_SuppressNotificationsNoBattery__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopEvaluateWeakChargerState
 * Callees:
 *     Feature_SuppressNotificationsNoBattery__private_IsEnabledFallback
 */

__int64 Feature_SuppressNotificationsNoBattery__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SuppressNotificationsNoBattery__private_featureState & 0x10) != 0 )
  {
    return Feature_SuppressNotificationsNoBattery__private_featureState & 1;
  }
  else
  {
    return Feature_SuppressNotificationsNoBattery__private_IsEnabledFallback(
             (unsigned int)Feature_SuppressNotificationsNoBattery__private_featureState,
             3);
  }
}
