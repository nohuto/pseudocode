/*
 * XREFs of ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callees:
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0BM@$$CBG@StartWindowTelemetry@@SAXAEAY0BM@$$CBG@Z
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0L@$$CBG@StartWindowTelemetry@@SAXAEAY0L@$$CBG@Z
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0P@$$CBG@StartWindowTelemetry@@SAXAEAY0P@$$CBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapshotCpuCyclesUsedByCortana@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?SnapshotCpuCyclesUsedBySiHost@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?SnapshotCpuCyclesUsedByStartMenu@XamlLauncherState@@AEAAJPEA_K@Z
 */

void __fastcall XamlLauncherState::StopTrackingCpuUsageOfCriticalProcesses(XamlLauncherState *this)
{
  bool v1; // zf
  int started; // eax
  const WCHAR *v4; // rcx
  int v5; // eax
  const WCHAR *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 142) == 0LL;
  v10 = 0LL;
  if ( !v1 )
  {
    started = XamlLauncherState::SnapshotCpuCyclesUsedByStartMenu(this, &v10);
    if ( started >= 0 )
    {
      if ( v10 == *((_QWORD *)this + 142) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[28]>(v4);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3474LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)started);
    }
  }
  v1 = *((_QWORD *)this + 143) == 0LL;
  v11 = 0LL;
  if ( !v1 )
  {
    v5 = XamlLauncherState::SnapshotCpuCyclesUsedByCortana(this, &v11);
    if ( v5 >= 0 )
    {
      if ( v11 == *((_QWORD *)this + 143) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[15]>(v6);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3482LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  v1 = *((_QWORD *)this + 144) == 0LL;
  v12 = 0LL;
  if ( !v1 )
  {
    v7 = XamlLauncherState::SnapshotCpuCyclesUsedBySiHost(this, &v12);
    if ( v7 >= 0 )
    {
      if ( v12 == *((_QWORD *)this + 144) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[11]>(v8);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3499LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7);
    }
  }
}
