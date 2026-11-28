/*
 * XREFs of wil_details_ReevaluateOnFeatureConfigurationChange @ 0x140022A20
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022AC0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x14002D2DC (wil_details_EvaluateFeatureDependencies.c)
 */

void __fastcall wil_details_ReevaluateOnFeatureConfigurationChange(PVOID a1)
{
  wil_details_UpdateFeatureConfiguredStates(a1);
  wil_details_EvaluateFeatureDependencies();
}
