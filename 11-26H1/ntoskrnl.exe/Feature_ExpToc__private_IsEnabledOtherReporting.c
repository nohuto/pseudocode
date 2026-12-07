/*
 * XREFs of Feature_ExpToc__private_IsEnabledOtherReporting
 * Callers:
 *     Feature_ExpToc_IsEnabledWithReporting
 * Callees:
 *     Feature_ExpToc__private_IsEnabledFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 __fastcall Feature_ExpToc__private_IsEnabledOtherReporting(int a1)
{
  char v1; // bl

  v1 = Feature_ExpToc__private_featureState;
  if ( (Feature_ExpToc__private_featureState & 2) == 0 )
  {
    return Feature_ExpToc__private_IsEnabledFallback((unsigned int)Feature_ExpToc__private_featureState, a1);
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)&Feature_ExpToc__private_descriptor,
    Feature_ExpToc__private_featureState,
    a1,
    1LL);
  return v1 & 1;
}
