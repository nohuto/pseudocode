/*
 * XREFs of Feature_3559886139__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SfnINOUTNCCALCSIZE
 * Callees:
 *     Feature_3559886139__private_IsEnabledFallback
 */

__int64 Feature_3559886139__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3559886139__private_featureState & 0x10) != 0 )
  {
    return Feature_3559886139__private_featureState & 1;
  }
  else
  {
    return Feature_3559886139__private_IsEnabledFallback((unsigned int)Feature_3559886139__private_featureState, 3);
  }
}
