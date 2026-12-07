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
  __int64 **v14; // r8
  __int64 v15; // rax
  __int64 **v16; // r8
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  char v20; // [rsp+20h] [rbp-238h]
  char v21; // [rsp+20h] [rbp-238h]
  const unsigned __int16 *v22; // [rsp+28h] [rbp-230h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-228h]
  _OWORD v24[2]; // [rsp+38h] [rbp-220h] BYREF
  char v25; // [rsp+58h] [rbp-200h]
  _BYTE v26[40]; // [rsp+68h] [rbp-1F0h] BYREF
  __int64 **v27; // [rsp+90h] [rbp-1C8h]
  __int128 v28; // [rsp+98h] [rbp-1C0h] BYREF
  unsigned __int64 v29; // [rsp+B0h] [rbp-1A8h]
  char v30; // [rsp+B8h] [rbp-1A0h]
  __int64 *v31[3]; // [rsp+C0h] [rbp-198h] BYREF
  unsigned __int64 v32; // [rsp+D8h] [rbp-180h]
  volatile signed __int32 *v33[42]; // [rsp+E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v6 = a3;
  v7 = a1;
  v23 = a1;
  v22 = a2;
  v27 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v33,
      &v22);
    v25 = 0;
    v21 = 1;
    std::wstring::wstring((__int64)v31, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
    if ( a4 )
    {
      v14 = v31;
      if ( v32 > 7 )
      {
        v14 = (__int64 **)v31[0];
      }
      try
      {
        v15 = wil::reg::try_get_value<std::wstring>((__int64)v26, HKEY_CURRENT_USER, (__int64)v14, (__int64)v22, 1);
        if ( *(_BYTE *)(v15 + 32) )
        {
          if ( v25 )
          {
            std::wstring::operator=(v24, v15);
          }
          else
          {
            std::wstring::wstring((__int64)v24, v15);
            v25 = 1;
          }
        }
        else if ( v25 )
        {
          std::wstring::_Tidy_deallocate((__int64)v24);
          v25 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v26);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xB8,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v13);
        v7 = v23;
        v6 = v27;
      }
    }
    try
    {
      if ( !v25 && !a5 )
      {
        v21 = 0;
        v16 = v31;
        if ( v32 > 7 )
        {
          v16 = (__int64 **)v31[0];
        }
        v17 = wil::reg::try_get_value<std::wstring>((__int64)v26, HKEY_LOCAL_MACHINE, (__int64)v16, (__int64)v22);
        if ( *(_BYTE *)(v17 + 32) )
        {
          if ( v25 )
          {
            std::wstring::operator=(v24, v17);
          }
          else
          {
            std::wstring::wstring((__int64)v24, v17);
            v25 = 1;
          }
        }
        else if ( v25 )
        {
          std::wstring::_Tidy_deallocate((__int64)v24);
          v25 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v26);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC4,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v13);
      v7 = v23;
      v6 = v27;
    }
    std::optional<std::wstring>::value_or<std::wstring &>((__int64)v24, &v28, v6);
    v18 = (const WCHAR *)&v28;
    if ( v29 > 7 )
    {
      v18 = (const WCHAR *)v28;
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
      (__int64)v33,
      v18,
      v21);
    std::wstring::wstring(v7, (__int64 **)&v28);
    std::wstring::_Tidy_deallocate((__int64)&v28);
    std::wstring::_Tidy_deallocate((__int64)v31);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v24);
  }
  else
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v33,
      &v22);
    v30 = 0;
    if ( !a4 )
    {
      goto LABEL_53;
    }
    try
    {
      v8 = wil::reg::try_get_value<std::wstring>(
             (__int64)v24,
             HKEY_CURRENT_USER,
             (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
             (__int64)v22,
             1);
      if ( *(_BYTE *)(v8 + 32) )
      {
        if ( v30 )
        {
          std::wstring::operator=(&v28, v8);
        }
        else
        {
          std::wstring::wstring((__int64)&v28, v8);
          v30 = 1;
        }
      }
      else if ( v30 )
      {
        std::wstring::_Tidy_deallocate((__int64)&v28);
        v30 = 0;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v9);
      v7 = v23;
      v6 = v27;
    }
    if ( !v30 )
    {
LABEL_53:
      try
      {
        v20 = 0;
        v10 = wil::reg::try_get_value<std::wstring>(
                (__int64)v24,
                HKEY_LOCAL_MACHINE,
                (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
                (__int64)v22);
        if ( *(_BYTE *)(v10 + 32) )
        {
          if ( v30 )
          {
            std::wstring::operator=(&v28, v10);
          }
          else
          {
            std::wstring::wstring((__int64)&v28, v10);
            v30 = 1;
          }
        }
        else if ( v30 )
        {
          std::wstring::_Tidy_deallocate((__int64)&v28);
          v30 = 0;
        }
        std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v24);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xED,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v11);
        v7 = v23;
        v6 = v27;
      }
    }
    std::optional<std::wstring>::value_or<std::wstring &>((__int64)&v28, v31, v6);
    v12 = (const WCHAR *)v31;
    if ( v32 > 7 )
    {
      v12 = (const WCHAR *)v31[0];
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
      (__int64)v33,
      v12,
      v20);
    std::wstring::wstring(v7, v31);
    std::wstring::_Tidy_deallocate((__int64)v31);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v28);
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v33);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v7;
}
