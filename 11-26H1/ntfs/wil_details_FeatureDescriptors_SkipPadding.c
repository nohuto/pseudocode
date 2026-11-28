/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x140037168
 * Callers:
 *     wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates @ 0x1400BC9D4 (wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1400BCF60 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x1400E404C (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x14026AE0C (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_OnFeatureUsageProviderFlushNotification @ 0x14028CA80 (wil_details_OnFeatureUsageProviderFlushNotification.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1402DD008 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     wil_InitializeFeatureStaging @ 0x1402DFFCC (wil_InitializeFeatureStaging.c)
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
