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
  const char *v7; // r9
  const char *v8; // r9
  __int64 v9; // rax
  const char *v10; // r9
  const char *v11; // r9
  char v13; // [rsp+20h] [rbp-1A8h]
  char v14; // [rsp+20h] [rbp-1A8h]
  __int64 v15; // [rsp+28h] [rbp-1A0h]
  __int64 v16; // [rsp+28h] [rbp-1A0h]
  const unsigned __int16 *v17; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-190h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-188h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v5 = a4;
  v17 = a1;
  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v20,
      &v17);
    v14 = 1;
    std::wstring::wstring((__int64)v19, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
    if ( a5 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( *(_WORD *)(a5 + 2 * v9) );
      if ( v9 )
      {
        std::wstring::append((__int64)v19, (__int64)L"\\");
        std::wstring::append((__int64)v19, a5);
      }
    }
    try
    {
      v16 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483647LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB8,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v10);
      v6 = 0;
      v5 = a4;
    }
    if ( BYTE4(v16) )
    {
      goto LABEL_17;
    }
    if ( !v5 )
    {
      v14 = 0;
      try
      {
        v16 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483646LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xC4,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v11);
        v6 = 0;
      }
      if ( BYTE4(v16) )
      {
LABEL_17:
        v6 = v16;
      }
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v20, v6, v14);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  else
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v20,
      &v17);
    try
    {
      v13 = 1;
      v15 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483647LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v7);
      v6 = 0;
    }
    if ( BYTE4(v15) )
    {
      goto LABEL_6;
    }
    try
    {
      v13 = 0;
      v15 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483646LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xED,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v8);
      v6 = 0;
    }
    if ( BYTE4(v15) )
    {
LABEL_6:
      v6 = v15;
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v20, v6, v13);
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v20);
  return v6;
}
