/*
 * XREFs of ?ShouldNexusLongPressOpenTaskSwitcher@NexusPolicyManager@@QEBA_NXZ
 * Callers:
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@XZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

char __fastcall NexusPolicyManager::ShouldNexusLongPressOpenTaskSwitcher(NexusPolicyManager *this)
{
  bool v2; // bl
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v4; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)IsGamingFullScreenExperienceActive(this) )
  {
    return 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid(&v4);
    v3 = v4 != 0LL;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"NexusOpensTaskSwitcher", &v3);
    v2 = v3 != 0;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
    return v2;
  }
  else
  {
    v3 = IsGamingFullScreenExperienceSupported() != 0;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"NexusOpensTaskSwitcher", &v3);
    return v3 != 0;
  }
}
