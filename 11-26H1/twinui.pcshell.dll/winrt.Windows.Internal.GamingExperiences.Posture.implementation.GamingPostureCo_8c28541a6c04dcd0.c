/*
 * XREFs of ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?put_GamingAppAumid@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$Start@AEAPEBGPEBG@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid(
        const struct winrt::hstring *a1)
{
  winrt::hstring *v2; // rax
  const unsigned __int16 *v3; // rcx
  DWORD cbData; // eax
  __int64 v5; // rax
  int v6; // eax
  int lpData; // [rsp+20h] [rbp-188h]
  const WCHAR *v8[2]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    v2 = winrt::hstring::hstring((winrt::hstring *)v8, a1);
    anonymous_namespace_::SetConfigurationValue_winrt::hstring_(c_gamingAppAumidValueName, v2);
  }
  else
  {
    v8[0] = winrt::hstring::c_str(a1);
    GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::Start<unsigned short const * &,unsigned short const *>(
      (struct wil::details::IFailureCallback *)v9,
      &c_gamingAppAumidValueName,
      v8);
    v3 = winrt::hstring::c_str(a1);
    if ( v3 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v3[v5] );
      cbData = 2 * v5 + 2;
    }
    else
    {
      cbData = 0;
    }
    v6 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
           c_gamingAppAumidValueName,
           1u,
           v3,
           cbData);
    if ( v6 > 0 )
    {
      v6 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v6,
        lpData);
    }
    wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9);
    GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v9);
  }
}
