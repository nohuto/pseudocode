/*
 * XREFs of wil_details_ReevaluateOnFeatureConfigurationChange @ 0x14026ADF0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1400BCF60 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x14026AE0C (wil_details_EvaluateFeatureDependencies.c)
 */

void __fastcall wil_details_ReevaluateOnFeatureConfigurationChange(PVOID a1)
{
  wil_details_UpdateFeatureConfiguredStates();
  wil_details_EvaluateFeatureDependencies();
}
