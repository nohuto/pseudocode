/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     CmFcInitSystem0
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates
 *     wil_details_FeatureDescriptors_SkipPadding
 */

__int64 *wil_details_EvaluateFeatureDependencies()
{
  __int64 *i; // rcx
  __int64 *result; // rax
  __int64 *v2; // rbx

  wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates();
  for ( i = (__int64 *)&wil_details_featureDescriptors_a; ; i = v2 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = result;
    if ( !result )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
      (volatile signed __int32 *)*result,
      (__int64)result);
  }
  return result;
}
