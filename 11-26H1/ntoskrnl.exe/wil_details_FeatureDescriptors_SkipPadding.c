/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding
 * Callers:
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates
 *     wil_details_OnFeatureUsageProviderFlushNotification
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 *     wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_ShouldRegisterFeatureStagingChangeNotification
 *     wil_details_UpdateFeatureConfiguredStates
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil_details_FeatureDescriptors_SkipPadding(__int64 *a1)
{
  while ( a1 < &wil_details_featureDescriptors_z )
  {
    if ( *a1 )
    {
      return a1;
    }
    ++a1;
  }
  return 0LL;
}
