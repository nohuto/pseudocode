/*
 * XREFs of Feature_894566715__private_IsEnabledDeviceUsageNoInline @ 0x14009FE28
 * Callers:
 *     CredpValidateAdditionalinfo @ 0x14009FD30 (CredpValidateAdditionalinfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A0CA4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

__int64 Feature_894566715__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_894566715__private_featureState & 0x10) != 0 )
    return Feature_894566715__private_featureState & 1;
  else
    return Feature_894566715__private_IsEnabledFallback((unsigned int)Feature_894566715__private_featureState, 3LL);
}
