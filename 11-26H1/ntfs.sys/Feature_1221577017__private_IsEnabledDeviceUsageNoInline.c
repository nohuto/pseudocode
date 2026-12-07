/*
 * XREFs of Feature_1221577017__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsIsBootSectorNtfs
 * Callees:
 *     Feature_1221577017__private_IsEnabledFallback
 */

__int64 Feature_1221577017__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1221577017__private_featureState & 0x10) != 0 )
  {
    return Feature_1221577017__private_featureState & 1;
  }
  else
  {
    return Feature_1221577017__private_IsEnabledFallback((unsigned int)Feature_1221577017__private_featureState, 3);
  }
}
