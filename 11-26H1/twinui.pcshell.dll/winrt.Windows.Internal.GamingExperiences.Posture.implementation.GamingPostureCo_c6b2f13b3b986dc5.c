/*
 * XREFs of ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 * Callers:
 *     ?put_EnabledAtStartup@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     ??$StartActivity@_N@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG_N@Z
 *     ??0?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup(
        unsigned __int8 a1)
{
  int v1; // ebx
  int v2; // eax
  int lpData; // [rsp+20h] [rbp-188h]
  int Data[4]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v5[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v1 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    anonymous_namespace_::SetConfigurationValue_unsigned_long_(c_enabledAtStartupValueName, v1, 0LL);
  }
  else
  {
    wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v5,
      (__int64)"SetConfigurationValueActivity");
    v5[0] = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::`vftable';
    GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::StartActivity<bool>(
      (__int64)v5,
      c_enabledAtStartupValueName,
      v1);
    Data[0] = v1;
    v2 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
           c_enabledAtStartupValueName,
           4u,
           Data,
           4u);
    if ( v2 > 0 )
    {
      v2 = (unsigned __int16)v2 | 0x80070000;
    }
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v2,
        lpData);
    }
    wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v5);
    GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v5);
  }
}
