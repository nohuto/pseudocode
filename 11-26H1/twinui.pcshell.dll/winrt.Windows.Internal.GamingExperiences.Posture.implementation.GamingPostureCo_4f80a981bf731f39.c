/*
 * XREFs of ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 * Callers:
 *     ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 *     ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?unsubscribe_from_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(
        int a1)
{
  anonymous_namespace_::SetConfigurationValue_unsigned_long_(L"CurrentSessionActiveTime", a1, 0LL);
}
