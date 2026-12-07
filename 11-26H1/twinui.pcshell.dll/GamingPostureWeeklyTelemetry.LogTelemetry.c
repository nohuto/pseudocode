/*
 * XREFs of ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callers:
 *     ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@54@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GameBarSettingsWidgetAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _anonymous_namespace_::SetConfigurationValue___int64_
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void GamingPostureWeeklyTelemetry::LogTelemetry(void)
{
  BOOL v0; // ebx
  int v1; // edi
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r10
  __int64 ticks; // rax
  const char *v6; // r9
  const WCHAR *v7; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v8; // [rsp+58h] [rbp-30h] BYREF
  __int64 v9[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v11; // [rsp+90h] [rbp+8h] BYREF
  BOOL v12; // [rsp+98h] [rbp+10h] BYREF
  struct winrt::impl::shared_hstring_header *v13; // [rsp+A0h] [rbp+18h] BYREF
  volatile signed __int32 *v14; // [rsp+A8h] [rbp+20h] BYREF

  v0 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup();
  try
  {
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((winrt::hstring *)&v14);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GameBarSettingsWidgetAppAumid(&v13);
    v1 = IsGamingFullScreenExperienceSupported();
    v3 = GamingPostureCoreTelemetryProvider::Provider(v2);
    if ( *(_DWORD *)v3 > 5u && tlgKeywordOn((__int64)v3, 0x800000000000LL) )
    {
      v11 = v1;
      v7 = winrt::hstring::c_str((winrt::hstring *)&v13);
      v8 = winrt::hstring::c_str((winrt::hstring *)&v14);
      v12 = v0;
      v9[0] = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v4,
        byte_180834908,
        0LL,
        0LL,
        (__int64)v9,
        (__int64)&v12,
        &v8,
        &v7,
        (__int64)&v11);
    }
    ticks = _Xtime_get_ticks();
    anonymous_namespace_::SetConfigurationValue___int64_(ticks, ticks / 10000000);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureweeklytelemetry.cpp",
      v6);
  }
}
