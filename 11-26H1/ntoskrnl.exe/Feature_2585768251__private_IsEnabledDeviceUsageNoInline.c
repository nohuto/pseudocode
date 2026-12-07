/*
 * XREFs of Feature_2585768251__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepAdjustPrivileges
 * Callees:
 *     Feature_2585768251__private_IsEnabledFallback
 */

__int64 Feature_2585768251__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2585768251__private_featureState & 0x10) != 0 )
  {
    return Feature_2585768251__private_featureState & 1;
  }
  else
  {
    return Feature_2585768251__private_IsEnabledFallback((unsigned int)Feature_2585768251__private_featureState, 3);
  }
}
