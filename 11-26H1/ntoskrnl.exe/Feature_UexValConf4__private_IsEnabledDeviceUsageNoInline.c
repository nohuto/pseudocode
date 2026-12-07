/*
 * XREFs of Feature_UexValConf4__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_UexValConf4_IsEnabledWithReporting
 * Callees:
 *     Feature_UexValConf4__private_IsEnabledFallback
 */

__int64 Feature_UexValConf4__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UexValConf4__private_featureState & 0x10) != 0 )
  {
    return Feature_UexValConf4__private_featureState & 1;
  }
  else
  {
    return Feature_UexValConf4__private_IsEnabledFallback((unsigned int)Feature_UexValConf4__private_featureState, 3);
  }
}
