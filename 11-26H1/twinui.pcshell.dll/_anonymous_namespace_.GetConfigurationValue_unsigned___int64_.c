/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 * Callers:
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@_K@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAX_K_N@Z
 *     ??$try_get_value@_K@reg@wil@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 anonymous_namespace_::GetConfigurationValue_unsigned___int64_()
{
  __int64 v0; // rbx
  const unsigned __int16 *v1; // rdi
  const char *v2; // r9
  const char *v3; // r9
  _QWORD *v4; // r8
  const char *v5; // r9
  __int64 v7; // [rsp+20h] [rbp-1B8h]
  __int64 v8; // [rsp+20h] [rbp-1B8h]
  const unsigned __int16 *v9; // [rsp+28h] [rbp-1B0h] BYREF
  __int128 v10; // [rsp+30h] [rbp-1A8h]
  _BYTE v11[16]; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-188h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+70h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v9 = L"LastPresenceTimestamp";
  v0 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v13,
      &v9);
    BYTE8(v10) = 0;
    std::wstring::wstring((__int64)v12, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
    v4 = v12;
    if ( v12[3] > 7uLL )
    {
      v4 = (_QWORD *)v12[0];
    }
    try
    {
      v10 = *(_OWORD *)wil::reg::try_get_value<unsigned __int64>(
                         (__int64)v11,
                         -2147483647LL,
                         (__int64)v4,
                         (__int64)v9,
                         v7);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB8,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v5);
    }
    v0 = v10 & -(__int64)(BYTE8(v10) != 0);
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned __int64>((__int64)v13, v0, 1);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  else
  {
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
      (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v13,
      &v9);
    try
    {
      BYTE8(v10) = 0;
      LOBYTE(v7) = 1;
      v1 = v9;
      v10 = *(_OWORD *)wil::reg::try_get_value<unsigned __int64>(
                         (__int64)v11,
                         -2147483647LL,
                         (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
                         (__int64)v9,
                         v7);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v2);
      v0 = 0LL;
      v1 = v9;
    }
    if ( BYTE8(v10) )
    {
      goto LABEL_6;
    }
    try
    {
      LOBYTE(v8) = 0;
      v10 = *(_OWORD *)wil::reg::try_get_value<unsigned __int64>(
                         (__int64)v11,
                         -2147483646LL,
                         (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration",
                         (__int64)v1,
                         v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xED,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v3);
      v0 = 0LL;
    }
    if ( BYTE8(v10) )
    {
LABEL_6:
      v0 = v10;
    }
    GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned __int64>((__int64)v13, v0, v8);
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v13);
  return v0;
}
