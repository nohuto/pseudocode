/*
 * XREFs of Feature_533175610__private_IsEnabledDeviceUsageNoInline @ 0x140199404
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1402737C4 (IPSecValidateIPSecSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 * Callees:
 *     Feature_533175610__private_IsEnabledFallback @ 0x140199440 (Feature_533175610__private_IsEnabledFallback.c)
 */

__int64 Feature_533175610__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_533175610__private_featureState & 0x10) != 0 )
    return Feature_533175610__private_featureState & 1;
  else
    return Feature_533175610__private_IsEnabledFallback((unsigned int)Feature_533175610__private_featureState, 3LL);
}
