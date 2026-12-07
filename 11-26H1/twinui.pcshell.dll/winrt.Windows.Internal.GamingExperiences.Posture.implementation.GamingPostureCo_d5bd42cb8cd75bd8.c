/*
 * XREFs of ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?get_EnabledAtStartup@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEA_N@Z
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 *     _anonymous_namespace_::IsGamingHandheldDevice
 */

bool winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup(
        void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  bool result; // al

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    return (unsigned int)anonymous_namespace_::GetConfigurationValue_unsigned_long_(
                           c_enabledAtStartupValueName,
                           v0,
                           v1,
                           0,
                           0LL) != 0;
  }
  result = anonymous_namespace_::IsGamingHandheldDevice();
  if ( result )
  {
    return (unsigned int)anonymous_namespace_::GetConfigurationValue_unsigned_long_(
                           c_enabledAtStartupValueName,
                           v0,
                           v1,
                           0,
                           0LL) != 0;
  }
  return result;
}
