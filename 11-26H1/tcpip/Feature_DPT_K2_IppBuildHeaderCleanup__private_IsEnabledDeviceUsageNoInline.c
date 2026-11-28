/*
 * XREFs of Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline @ 0x14018CC24
 * Callers:
 *     IppBuildFirstHeader @ 0x1400DB4E0 (IppBuildFirstHeader.c)
 *     IppBuildNextHeader @ 0x1400DB7B8 (IppBuildNextHeader.c)
 * Callees:
 *     Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback @ 0x14018CC60 (Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback.c)
 */

__int64 Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 0x10) != 0 )
    return Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState & 1;
  else
    return Feature_DPT_K2_IppBuildHeaderCleanup__private_IsEnabledFallback(
             (unsigned int)Feature_DPT_K2_IppBuildHeaderCleanup__private_featureState,
             3LL);
}
