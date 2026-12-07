/*
 * XREFs of ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 * Callers:
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?UserPresenceCallback@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAKPEAXK0@Z
 * Callees:
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 *     _anonymous_namespace_::SetConfigurationValue_unsigned___int64_
 */

void winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CommitActiveTime(
        void)
{
  unsigned __int64 PresenceTimestamp; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  ULONGLONG TickCount64; // rbx
  __int64 v4; // r8
  int active; // eax

  PresenceTimestamp = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp();
  if ( PresenceTimestamp )
  {
    TickCount64 = GetTickCount64();
    if ( TickCount64 >= PresenceTimestamp )
    {
      active = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(
                 v2,
                 v1,
                 v4);
      winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime((TickCount64 - PresenceTimestamp) / 0x3E8 + active);
    }
    anonymous_namespace_::SetConfigurationValue_unsigned___int64_(v2, 0LL);
  }
}
