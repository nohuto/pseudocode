/*
 * XREFs of ?MonitorGetMonitorInformationForTargets@@YAJPEAXP6AJ00IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callers:
 *     ?_FillTargetInfoAdaptersCallback@CCD_TOPOLOGY@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 */

__int64 __fastcall MonitorGetMonitorInformationForTargets(
        _QWORD *a1,
        int (__high *a2)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8),
        void *a3)
{
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a1[404];
    if ( !v3 )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      result = 3221226021LL;
      WdLogGlobalForLineNumber = 4606;
      return result;
    }
    v4 = *(_QWORD *)(v3 + 112);
    if ( v4 )
    {
      return MONITOR_MGR::_GetMonitorInformationForTargets(
               *(MONITOR_MGR **)(v3 + 112),
               (int (__high *)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8))&CCD_TOPOLOGY::_FillTargetInfoMonitorsCallback,
               a3,
               v4);
    }
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4619;
  }
  return 3221225485LL;
}
