/*
 * XREFs of Feature_3997139258__private_IsEnabledDeviceUsageNoInline @ 0x14004DE48
 * Callers:
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
 * Callees:
 *     Feature_3997139258__private_IsEnabledFallback @ 0x14004DE84 (Feature_3997139258__private_IsEnabledFallback.c)
 */

__int64 Feature_3997139258__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3997139258__private_featureState & 0x10) != 0 )
    return Feature_3997139258__private_featureState & 1;
  else
    return Feature_3997139258__private_IsEnabledFallback((unsigned int)Feature_3997139258__private_featureState, 3LL);
}
