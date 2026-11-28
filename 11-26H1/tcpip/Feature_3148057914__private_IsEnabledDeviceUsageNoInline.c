/*
 * XREFs of Feature_3148057914__private_IsEnabledDeviceUsageNoInline @ 0x14017D908
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     Feature_3148057914__private_IsEnabledFallback @ 0x14017D944 (Feature_3148057914__private_IsEnabledFallback.c)
 */

__int64 Feature_3148057914__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3148057914__private_featureState & 0x10) != 0 )
    return Feature_3148057914__private_featureState & 1;
  else
    return Feature_3148057914__private_IsEnabledFallback((unsigned int)Feature_3148057914__private_featureState, 3LL);
}
