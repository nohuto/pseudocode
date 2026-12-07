/*
 * XREFs of ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_1411f56df151c03fef4c519adb873286__void___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl(void)_::operator()
 * Callees:
 *     ??$EndSession@PEAGAEAKHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAGAEAK$$QEAHAEAY00$$CBG@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$StartSession@PEAGHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAG$$QEAHAEAY00$$CBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?IncrementW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 *     ?StartUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::OnDeviceLockStateChanged(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this,
        char a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  void **v9; // rcx
  winrt::hstring *v10; // rax
  __int64 v11; // r8
  const WCHAR *v12; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+48h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp+28h] BYREF

  if ( a2 )
  {
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopUserPresenceTracking((void **)this);
    LODWORD(v14) = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(
                     v6,
                     v5,
                     v7);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v15,
      0LL,
      0x81uLL,
      v8);
    TraceLoggingCorrelationVector::ToStringW(*((TraceLoggingCorrelationVector **)this + 20), v15);
    v13 = 6;
    v12 = v15;
    GamingPostureCoreTelemetryProvider::EndSession<unsigned short *,unsigned long &,int,unsigned short const (&)[1]>(
      &v12,
      (int *)&v14,
      &v13);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
    v9 = (void **)&v15;
  }
  else
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      0LL,
      0x81uLL,
      a4);
    TraceLoggingCorrelationVector::IncrementW(*((TraceLoggingCorrelationVector **)this + 20), v14);
    v10 = winrt::hstring::hstring((winrt::hstring *)&v15, v14);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
    v13 = 6;
    v15 = v14;
    GamingPostureCoreTelemetryProvider::StartSession<unsigned short *,int,unsigned short const (&)[1]>(
      (const WCHAR **)&v15,
      &v13,
      v11);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StartUserPresenceTracking((void **)this);
    v9 = (void **)&v14;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
}
