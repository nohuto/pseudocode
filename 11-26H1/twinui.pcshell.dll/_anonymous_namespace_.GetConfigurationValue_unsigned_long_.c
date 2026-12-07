/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 * Callers:
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GetStoredSystemDialogResult@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKAEBUhstring@7@@Z
 *     ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@K@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXK_N@Z
 *     ??$try_get_value@K@reg@wil@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetConfigurationValue_unsigned_long_(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  char v5; // si
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // rdi
  const char *v8; // r9
  const char *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r8
  const unsigned __int16 *v12; // rdi
  const char *v13; // r9
  _QWORD *v14; // r8
  const char *v15; // r9
  __int64 v17; // [rsp+20h] [rbp-1A8h]
  __int64 v18; // [rsp+20h] [rbp-1A8h]
  __int64 v19; // [rsp+20h] [rbp-1A8h]
  __int64 v20; // [rsp+28h] [rbp-1A0h]
  __int64 v21; // [rsp+28h] [rbp-1A0h]
  const unsigned __int16 *v22; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v23[8]; // [rsp+38h] [rbp-190h] BYREF
  _QWORD v24[3]; // [rsp+40h] [rbp-188h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-170h]
  volatile signed __int32 *v26[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v5 = a4;
  v22 = a1;
  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v26,
      &v22);
    LOBYTE(v17) = 1;
    std::wstring::wstring((__int64)v24, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
    if ( a5 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( *(_WORD *)(a5 + 2 * v10) );
      if ( v10 )
      {
        std::wstring::append((__int64)v24, (__int64)L"\\");
        std::wstring::append((__int64)v24, a5);
      }
    }
    try
    {
      v11 = v24;
      if ( v25 > 7 )
      {
        v11 = (_QWORD *)v24[0];
      }
      v12 = v22;
      v21 = *(_QWORD *)wil::reg::try_get_value<unsigned long>(
                         (__int64)v23,
                         -2147483647LL,
                         (__int64)v11,
                         (__int64)v22,
                         v17);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB8,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v13);
      v6 = 0;
      v5 = a4;
      v12 = v22;
    }
    if ( BYTE4(v21) )
    {
      goto LABEL_21;
    }
    if ( !v5 )
    {
      LOBYTE(v19) = 0;
      v14 = v24;
      if ( v25 > 7 )
      {
        v14 = (_QWORD *)v24[0];
      }
      try
      {
        v21 = *(_QWORD *)wil::reg::try_get_value<unsigned long>(
                           (__int64)v23,
                           -2147483646LL,
                           (__int64)v14,
                           (__int64)v12,
                           v19);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xC4,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v15);
        v6 = 0;
      }
      if ( BYTE4(v21) )
      {
LABEL_21:
        v6 = v21;
      }
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v26, v6, v19);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  else
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v26,
      &v22);
    try
    {
      LOBYTE(v17) = 1;
      v7 = v22;
      v20 = *(_QWORD *)wil::reg::try_get_value<unsigned long>(
                         (__int64)v23,
                         -2147483647LL,
                         (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
                         (__int64)v22,
                         v17);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v8);
      v6 = 0;
      v7 = v22;
    }
    if ( BYTE4(v20) )
    {
      goto LABEL_6;
    }
    try
    {
      LOBYTE(v18) = 0;
      v20 = *(_QWORD *)wil::reg::try_get_value<unsigned long>(
                         (__int64)v23,
                         -2147483646LL,
                         (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
                         (__int64)v7,
                         v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xED,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v9);
      v6 = 0;
    }
    if ( BYTE4(v20) )
    {
LABEL_6:
      v6 = v20;
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v26, v6, v18);
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v26);
  return v6;
}
