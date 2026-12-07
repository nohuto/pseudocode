/*
 * XREFs of Feature_3967443258__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_1404C2FF4
 *     sub_1404C3048
 *     sub_140729770
 * Callees:
 *     Feature_3967443258__private_IsEnabledFallback
 */

__int64 Feature_3967443258__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3967443258__private_featureState & 0x10) != 0 )
  {
    return Feature_3967443258__private_featureState & 1;
  }
  else
  {
    return Feature_3967443258__private_IsEnabledFallback((unsigned int)Feature_3967443258__private_featureState, 3);
  }
}
