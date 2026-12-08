/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 * Callers:
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GameBarSettingsWidgetAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@PEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG_N@Z
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??$value_or@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        _QWORD *a1,
        const unsigned __int16 *a2,
        __int64 **a3,
        char a4,
        char a5)
{
  __int64 **v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  const char *v11; // r9
  const WCHAR *v12; // rdx
  const char *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  const WCHAR *v16; // rdx
  char v18; // [rsp+20h] [rbp-238h]
  char v19; // [rsp+20h] [rbp-238h]
  const unsigned __int16 *v20; // [rsp+28h] [rbp-230h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-228h]
  _OWORD v22[2]; // [rsp+38h] [rbp-220h] BYREF
  char v23; // [rsp+58h] [rbp-200h]
  _BYTE v24[40]; // [rsp+68h] [rbp-1F0h] BYREF
  __int64 **v25; // [rsp+90h] [rbp-1C8h]
  __int128 v26; // [rsp+98h] [rbp-1C0h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp-1A8h]
  char v28; // [rsp+B8h] [rbp-1A0h]
  __int64 *v29[4]; // [rsp+C0h] [rbp-198h] BYREF
  volatile signed __int32 *v30[42]; // [rsp+E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v6 = a3;
  v7 = a1;
  v21 = a1;
  v20 = a2;
  v25 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v30,
      &v20);
    v23 = 0;
    v19 = 1;
    std::wstring::wstring((__int64)v29, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
    if ( a4 )
    {
      try
      {
        v14 = wil::reg::try_get_value<std::wstring>((__int64)v24, HKEY_CURRENT_USER);
        if ( *(_BYTE *)(v14 + 32) )
        {
          if ( v23 )
          {
            std::wstring::operator=(v22, v14);
          }
          else
          {
            std::wstring::wstring((__int64)v22, v14);
            v23 = 1;
          }
        }
        else if ( v23 )
        {
          std::wstring::_Tidy_deallocate((__int64)v22);
          v23 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v24);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xB8,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v13);
        v7 = v21;
        v6 = v25;
      }
    }
    try
    {
      if ( !v23 && !a5 )
      {
        v19 = 0;
        v15 = wil::reg::try_get_value<std::wstring>((__int64)v24, HKEY_LOCAL_MACHINE);
        if ( *(_BYTE *)(v15 + 32) )
        {
          if ( v23 )
          {
            std::wstring::operator=(v22, v15);
          }
          else
          {
            std::wstring::wstring((__int64)v22, v15);
            v23 = 1;
          }
        }
        else if ( v23 )
        {
          std::wstring::_Tidy_deallocate((__int64)v22);
          v23 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v24);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC4,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v13);
      v7 = v21;
      v6 = v25;
    }
    std::optional<std::wstring>::value_or<std::wstring &>((__int64)v22, &v26, v6);
    v16 = (const WCHAR *)&v26;
    if ( v27 > 7 )
    {
      v16 = (const WCHAR *)v26;
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
      (__int64)v30,
      v16,
      v19);
    std::wstring::wstring(v7, (__int64 **)&v26);
    std::wstring::_Tidy_deallocate((__int64)&v26);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v22);
  }
  else
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v30,
      &v20);
    v28 = 0;
    v18 = 1;
    if ( !a4 )
    {
      goto LABEL_50;
    }
    try
    {
      v8 = wil::reg::try_get_value<std::wstring>((__int64)v22, HKEY_CURRENT_USER);
      if ( *(_BYTE *)(v8 + 32) )
      {
        if ( v28 )
        {
          std::wstring::operator=(&v26, v8);
        }
        else
        {
          std::wstring::wstring((__int64)&v26, v8);
          v28 = 1;
        }
      }
      else if ( v28 )
      {
        std::wstring::_Tidy_deallocate((__int64)&v26);
        v28 = 0;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v9);
      v7 = v21;
      v6 = v25;
    }
    if ( !v28 )
    {
LABEL_50:
      try
      {
        v18 = 0;
        v10 = wil::reg::try_get_value<std::wstring>((__int64)v22, HKEY_LOCAL_MACHINE);
        if ( *(_BYTE *)(v10 + 32) )
        {
          if ( v28 )
          {
            std::wstring::operator=(&v26, v10);
          }
          else
          {
            std::wstring::wstring((__int64)&v26, v10);
            v28 = 1;
          }
        }
        else if ( v28 )
        {
          std::wstring::_Tidy_deallocate((__int64)&v26);
          v28 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v22);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xED,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v11);
        v7 = v21;
        v6 = v25;
      }
    }
    std::optional<std::wstring>::value_or<std::wstring &>((__int64)&v26, v29, v6);
    v12 = (const WCHAR *)v29;
    if ( v29[3] > (__int64 *)7 )
    {
      v12 = (const WCHAR *)v29[0];
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
      (__int64)v30,
      v12,
      v18);
    std::wstring::wstring(v7, v29);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v26);
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v30);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v7;
}
