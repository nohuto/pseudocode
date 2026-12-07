/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e75a8851595db8237201f9332f154f2___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?UpdateNexusChordEnablement@NexusPolicyManager@@QEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e75a8851595db8237201f9332f154f2___::Run(
        __int64 a1)
{
  GamingOverlayExperienceManager *v1; // rbx
  NexusPolicyManager *v2; // rcx

  v1 = *(GamingOverlayExperienceManager **)(a1 + 16);
  GamingOverlayExperienceManager::UpdateGamepadIntervalValues(v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)v1 + 130) )
    {
      NexusPolicyManager::UpdateNexusChordEnablement(v2);
    }
  }
}
