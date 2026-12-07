/*
 * XREFs of ?IsPreloadEnabledByUser@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 * Callers:
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     GetPreferenceFromRegistry
 *     GetUserPreferenceFromRegistryWithExpiry
 */

bool __fastcall KeyboardHosting::InputAppPreloader::IsPreloadEnabledByUser(KeyboardHosting::InputAppPreloader *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int32 UserPreferenceFromRegistryWithExpiry; // eax

  if ( !*((_DWORD *)this + 8) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      UserPreferenceFromRegistryWithExpiry = GetUserPreferenceFromRegistryWithExpiry(v3, v2, v4, v5);
    }
    else
    {
      UserPreferenceFromRegistryWithExpiry = GetPreferenceFromRegistry(HKEY_CURRENT_USER, v2, v4, v5);
    }
    _InterlockedExchange((volatile __int32 *)this + 8, UserPreferenceFromRegistryWithExpiry);
  }
  return *((_DWORD *)this + 8) == 2;
}
