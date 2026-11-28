/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x14001FF04
 * Callers:
 *     wil_details_EvaluateFeatureDependencies @ 0x14006D008 (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x14008C230 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x14008C2AC (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x14008C330 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1400AD264 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     wil_InitializeFeatureStaging @ 0x1400AF8B8 (wil_InitializeFeatureStaging.c)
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
