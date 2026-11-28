/*
 * XREFs of Feature_3833581881__private_IsEnabledDeviceUsageNoInline @ 0x14004DDF0
 * Callers:
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     Feature_3833581881__private_IsEnabledFallback @ 0x14004DE2C (Feature_3833581881__private_IsEnabledFallback.c)
 */

__int64 Feature_3833581881__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3833581881__private_featureState & 0x10) != 0 )
    return Feature_3833581881__private_featureState & 1;
  else
    return Feature_3833581881__private_IsEnabledFallback((unsigned int)Feature_3833581881__private_featureState, 3LL);
}
