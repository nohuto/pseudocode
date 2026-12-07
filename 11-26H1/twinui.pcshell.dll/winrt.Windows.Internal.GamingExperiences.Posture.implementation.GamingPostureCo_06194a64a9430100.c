/*
 * XREFs of ?unsubscribe_from_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EndSession@PEAGAEAKHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAGAEAK$$QEAHAEAY00$$CBG@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61540955@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61780595@@@details@wil@@QEAA_NXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?StopDeviceLockTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::unsubscribe_from_services(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  bool v10; // zf
  int v11; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-18h] BYREF
  const WCHAR *v13; // [rsp+30h] [rbp-10h] BYREF
  int active; // [rsp+60h] [rbp+20h] BYREF
  int v15; // [rsp+68h] [rbp+28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 112) )
    {
      v15 = 0;
      if ( wil::wnf_query<unsigned long>(v3, &v15, v4, v5) )
      {
        if ( v15 == 1 )
        {
          active = 0;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
          {
            winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopUserPresenceTracking((void **)this);
            active = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(
                       v7,
                       v6,
                       v8);
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61780595>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61780595>::GetImpl'::`2'::impl) )
          {
            winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopDeviceLockTracking(this);
          }
          wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v12,
            0LL,
            0x81uLL,
            v9);
          TraceLoggingCorrelationVector::ToStringW(*((TraceLoggingCorrelationVector **)this + 20), v12);
          v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61540955>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61540955>::GetImpl'::`2'::impl) == 0;
          v13 = v12;
          v11 = 5;
          if ( v10 )
          {
            v11 = 0;
          }
          GamingPostureCoreTelemetryProvider::EndSession<unsigned short *,unsigned long &,int,unsigned short const (&)[1]>(
            &v13,
            &active,
            &v11);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
          {
            winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
        }
      }
    }
  }
}
