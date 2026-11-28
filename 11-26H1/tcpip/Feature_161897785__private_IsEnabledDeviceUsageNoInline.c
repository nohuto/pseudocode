/*
 * XREFs of Feature_161897785__private_IsEnabledDeviceUsageNoInline @ 0x1401AC1CC
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     Feature_161897785__private_IsEnabledFallback @ 0x1401AC208 (Feature_161897785__private_IsEnabledFallback.c)
 */

__int64 Feature_161897785__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_161897785__private_featureState & 0x10) != 0 )
    return Feature_161897785__private_featureState & 1;
  else
    return Feature_161897785__private_IsEnabledFallback((unsigned int)Feature_161897785__private_featureState, 3LL);
}
