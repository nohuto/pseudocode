/*
 * XREFs of ?UserPresenceCallback@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitActiveTime@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAXXZ
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 *     _anonymous_namespace_::SetConfigurationValue_unsigned___int64_
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::UserPresenceCallback(
        void *a1,
        int a2,
        _DWORD *a3)
{
  ULONGLONG TickCount64; // rax
  __int64 v4; // rcx

  if ( a2 == 32787
    && a3
    && *(_QWORD *)a3 == *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1
    && *((_QWORD *)a3 + 1) == *(_QWORD *)GUID_GLOBAL_USER_PRESENCE.Data4
    && a3[4] == 4 )
  {
    if ( a3[5] )
    {
      if ( winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::LastPresenceTimestamp() )
      {
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CommitActiveTime();
      }
    }
    else
    {
      TickCount64 = GetTickCount64();
      anonymous_namespace_::SetConfigurationValue_unsigned___int64_(v4, TickCount64);
    }
  }
  return 0LL;
}
