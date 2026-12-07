/*
 * XREFs of _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 * Callers:
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 * Callees:
 *     ??$Start@AEAPEBGPEBG@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::SetConfigurationValue_winrt::hstring_(const WCHAR *a1, winrt::hstring *a2)
{
  winrt::hstring *v2; // rbx
  const unsigned __int16 *v3; // rax
  const unsigned __int16 *v4; // rcx
  const WCHAR *v5; // rdx
  DWORD cbData; // eax
  __int64 v7; // rax
  int v8; // eax
  const char *v9; // r9
  LPCVOID lpData; // [rsp+20h] [rbp-1B8h]
  LPCWSTR lpValueName; // [rsp+30h] [rbp-1A8h] BYREF
  const WCHAR *v12; // [rsp+38h] [rbp-1A0h] BYREF
  winrt::hstring *v13; // [rsp+40h] [rbp-198h]
  LPCWSTR lpSubKey[5]; // [rsp+48h] [rbp-190h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+70h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v2 = a2;
  lpValueName = a1;
  v13 = a2;
  std::wstring::wstring(
    (__int64)lpSubKey,
    (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v12 = winrt::hstring::c_str(v2);
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::Start<unsigned short const * &,unsigned short const *>(
    (struct wil::details::IFailureCallback *)v15,
    &lpValueName,
    &v12);
  v3 = winrt::hstring::c_str(v2);
  v4 = v3;
  v5 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
  {
    v5 = lpSubKey[0];
  }
  if ( v3 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v4[v7] );
    cbData = 2 * v7 + 2;
  }
  else
  {
    cbData = 0;
  }
  v8 = RegSetKeyValueW(HKEY_CURRENT_USER, v5, lpValueName, 1u, v4, cbData);
  if ( v8 > 0 )
  {
    v8 = (unsigned __int16)v8 | 0x80070000;
  }
  if ( v8 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v8,
        (int)lpData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x12F,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v9);
      v2 = v13;
    }
  }
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v15);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v2);
}
