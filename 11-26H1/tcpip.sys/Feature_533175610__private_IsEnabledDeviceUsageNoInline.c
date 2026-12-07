/*
 * XREFs of Feature_533175610__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPSecGetSessionInformationFromSa
 *     IPSecValidateIPSecSa
 * Callees:
 *     Feature_533175610__private_IsEnabledFallback
 */

__int64 Feature_533175610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_533175610__private_featureState & 0x10) != 0 )
  {
    return Feature_533175610__private_featureState & 1;
  }
  else
  {
    return Feature_533175610__private_IsEnabledFallback((unsigned int)Feature_533175610__private_featureState, 3);
  }
}
