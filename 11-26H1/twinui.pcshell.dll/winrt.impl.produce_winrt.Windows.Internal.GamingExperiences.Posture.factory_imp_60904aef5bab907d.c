/*
 * XREFs of ?get_ShowOnVirtualDesktopSwitcher@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureConfigurationStatics>::get_ShowOnVirtualDesktopSwitcher(
        __int64 a1,
        bool *a2,
        __int64 a3)
{
  *a2 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::ShowOnVirtualDesktopSwitcher(
          a1,
          (__int64)a2,
          a3);
  return 0LL;
}
