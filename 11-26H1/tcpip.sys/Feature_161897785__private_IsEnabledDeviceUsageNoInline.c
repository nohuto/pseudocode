/*
 * XREFs of Feature_161897785__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FlpValidateNetBufferListChain
 * Callees:
 *     Feature_161897785__private_IsEnabledFallback
 */

__int64 Feature_161897785__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_161897785__private_featureState & 0x10) != 0 )
  {
    return Feature_161897785__private_featureState & 1;
  }
  else
  {
    return Feature_161897785__private_IsEnabledFallback((unsigned int)Feature_161897785__private_featureState, 3);
  }
}
