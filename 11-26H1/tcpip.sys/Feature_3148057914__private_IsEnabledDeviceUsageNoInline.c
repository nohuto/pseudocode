/*
 * XREFs of Feature_3148057914__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAleInsertCredentialInformation
 * Callees:
 *     Feature_3148057914__private_IsEnabledFallback
 */

__int64 Feature_3148057914__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3148057914__private_featureState & 0x10) != 0 )
  {
    return Feature_3148057914__private_featureState & 1;
  }
  else
  {
    return Feature_3148057914__private_IsEnabledFallback((unsigned int)Feature_3148057914__private_featureState, 3);
  }
}
