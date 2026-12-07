/*
 * XREFs of Feature_168527163__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     GreExtCreatePen
 * Callees:
 *     Feature_168527163__private_IsEnabledFallback
 */

__int64 Feature_168527163__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_168527163__private_featureState & 0x10) != 0 )
  {
    return Feature_168527163__private_featureState & 1;
  }
  else
  {
    return Feature_168527163__private_IsEnabledFallback((unsigned int)Feature_168527163__private_featureState, 3);
  }
}
