/*
 * XREFs of ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VTraceLoggingCorrelationVector@@@std@@$0A@@?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$InitializedGamingPostureController@AEA_N@GamingPostureCoreTelemetryProvider@@SAXAEA_N@Z
 *     ??$make_unique@VTraceLoggingCorrelationVector@@AEBUTraceLoggingCorrelationVectorV2_t@@$0A@@std@@YA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@0@AEBUTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0GamingPostureWeeklyTelemetry@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@QEBAXPEAVGamingPostureWeeklyTelemetry@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59011247@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?InitializeGamingPostureStateAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@67@_N@Z
 *     ?reset@?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z
 *     ?SetW@TraceLoggingCorrelationVector@@SAPEAV1@PEBG_N@Z
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::perform_delayed_initialization(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this)
{
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v1; // rdi
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  GamingPostureWeeklyTelemetry *v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, __int64); // rdx
  wil *v9; // rcx
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rdx
  void **v12; // rsi
  const unsigned __int16 *v13; // rax
  struct TraceLoggingCorrelationVector *v14; // rax
  __int64 *v15; // rax
  const char *v16; // r9
  winrt::hstring *v17; // rax
  char *v18; // rax
  char *v19; // rax
  __int64 v20; // rcx
  volatile signed __int32 *v21; // [rsp+20h] [rbp-28h] BYREF
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v22; // [rsp+28h] [rbp-20h]
  __int16 v24; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp+18h] BYREF
  void *v26; // [rsp+68h] [rbp+20h] BYREF

  v1 = this;
  v2 = this;
  v22 = this;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
  {
    v25 = (unsigned __int16 *)operator new(24LL);
    v6 = GamingPostureWeeklyTelemetry::GamingPostureWeeklyTelemetry((GamingPostureWeeklyTelemetry *)v25);
    v25 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 24);
    *((_QWORD *)v2 + 24) = v6;
    if ( v8 )
    {
      std::default_delete<GamingPostureWeeklyTelemetry>::operator()(v7, v8);
    }
    KioskPositioner::KioskPositionerConfiguration::~KioskPositionerConfiguration((KioskPositioner::KioskPositionerConfiguration *)&v25);
  }
  v21 = 0LL;
  HIBYTE(v24) = 0;
  LODWORD(v25) = 0;
  try
  {
    if ( wil::wnf_query<unsigned long>(v3, &v25, v4, v5) )
    {
      LOBYTE(v24) = (_DWORD)v25 != 0;
      HIBYTE(v24) = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
      {
        *((_BYTE *)v1 + 113) = 1;
        v10 = (volatile signed __int32 **)winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId((struct winrt::impl::shared_hstring_header **)&v26);
        if ( &v21 != v10 )
        {
          v11 = *v10;
          *v10 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v21, v11);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
      }
    }
    if ( !HIBYTE(v24) )
    {
      LOBYTE(v24) = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup();
      HIBYTE(v24) = 1;
    }
  }
  catch ( ... )
  {
    v24 = 256;
    LODWORD(v25) = wil::ResultFromCaughtException(v9);
    GamingPostureCoreTelemetryProvider::HandledUnexpectedException<unsigned short const (&)[58],long>(v20, (int *)&v25);
    v1 = this;
    v2 = v22;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    if ( v21 )
    {
      v12 = (void **)((char *)v1 + 160);
      v13 = winrt::hstring::c_str((winrt::hstring *)&v21);
      v14 = TraceLoggingCorrelationVector::SetW(v13);
      std::unique_ptr<TraceLoggingCorrelationVector>::reset((void **)v1 + 20, v14);
    }
    else
    {
      v12 = (void **)((char *)v2 + 160);
    }
    if ( !*v12 )
    {
      v15 = std::make_unique<TraceLoggingCorrelationVector,TraceLoggingCorrelationVectorV2_t const &,0>((__int64 *)&v26);
      std::unique_ptr<TraceLoggingCorrelationVector>::operator=<std::default_delete<TraceLoggingCorrelationVector>,0>(
        v12,
        (void **)v15);
      std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v26);
      wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v25,
        0LL,
        0x81uLL,
        v16);
      TraceLoggingCorrelationVector::ToStringW((TraceLoggingCorrelationVector *)*v12, v25);
      v17 = winrt::hstring::hstring((winrt::hstring *)&v26, v25);
      winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v25);
    }
  }
  v18 = (char *)std::optional<bool>::value((__int64)&v24);
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::InitializeGamingPostureStateAsync(
    (__int64)v1,
    (__int64 *)&v25,
    *v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59011247>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59011247>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)v1 + 112) = 1;
    v19 = (char *)std::optional<bool>::value((__int64)&v24);
    GamingPostureCoreTelemetryProvider::InitializedGamingPostureController<bool &>(v19);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
}
