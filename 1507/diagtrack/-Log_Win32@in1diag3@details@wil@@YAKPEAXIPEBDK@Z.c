/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180027C50
 * Callers:
 *     ?UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024A90 (-UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18000ACA0 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Win32(
    (__int64)this,
    a2,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
    (__int64)a4,
    v6,
    retaddr,
    3,
    (int)a4);
  return v4;
}
