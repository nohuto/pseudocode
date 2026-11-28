/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x140155F40
 * Callers:
 *     wil_details_EvaluateFeatureDependencies @ 0x14025A02C (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x14025A06C (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates @ 0x14025A120 (wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates.c)
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x14025AC80 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x14025ACD4 (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_InitializeFeatureStaging @ 0x14028D6F0 (wil_InitializeFeatureStaging.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x14028D7B0 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 )
      return a1;
    ++a1;
  }
  return 0LL;
}
