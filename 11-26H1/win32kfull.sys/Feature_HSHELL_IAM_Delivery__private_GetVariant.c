/*
 * XREFs of Feature_HSHELL_IAM_Delivery__private_GetVariant
 * Callers:
 *     PostIAMShellHookMessageEx
 * Callees:
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 */

__int64 __fastcall Feature_HSHELL_IAM_Delivery__private_GetVariant(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v3; // rbx

  v3 = Feature_HSHELL_IAM_Delivery__private_featureState;
  if ( (Feature_HSHELL_IAM_Delivery__private_featureState & 8) == 0 )
  {
    v3 = wil_details_FeatureStateCache_ReevaluateCachedVariantState(
           a1,
           Feature_HSHELL_IAM_Delivery__private_featureState,
           a3);
  }
  wil_details_FeatureReporting_ReportVariantUsageToService(a1, (_RTL_FEATURE_USAGE_REPORT)v3);
  return ((unsigned int)v3 >> 12) & 0x3F;
}
