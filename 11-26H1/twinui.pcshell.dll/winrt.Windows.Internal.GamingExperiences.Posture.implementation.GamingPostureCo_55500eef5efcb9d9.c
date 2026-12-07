/*
 * XREFs of ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?get_ShowOnVirtualDesktopSwitcher@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 */

bool __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::ShowOnVirtualDesktopSwitcher(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (unsigned int)anonymous_namespace_::GetConfigurationValue_unsigned_long_(
                         L"ShowOnDesktopSwitcher",
                         a2,
                         a3,
                         0,
                         0LL) != 0;
}
