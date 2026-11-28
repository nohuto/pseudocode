/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x14001008C
 * Callers:
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x1400229C0 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x140022A3C (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022AC0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x14002D2DC (wil_details_EvaluateFeatureDependencies.c)
 *     wil_InitializeFeatureStaging @ 0x14002F078 (wil_InitializeFeatureStaging.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x14002F328 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return 0LL;
    if ( *a1 )
      break;
    ++a1;
  }
  return a1;
}
