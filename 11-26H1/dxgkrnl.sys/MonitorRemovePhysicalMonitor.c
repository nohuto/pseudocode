/*
 * XREFs of ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoRemovePdo
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 */

__int64 __fastcall MonitorRemovePhysicalMonitor(
        char *a1,
        __int64 a2,
        __int64 a3,
        bool *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v6; // rsi
  char v7; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rbp
  unsigned int v13; // ebx

  v6 = (unsigned int)a2;
  v7 = a3;
  v9 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v9 + 24) = v6;
  *(_QWORD *)(v9 + 32) = a1;
  WdLogGlobalForLineNumber = 724;
  if ( !a1 || (_DWORD)v6 == -1 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    *((_DWORD *)a5 + 6) = v6;
    *(_QWORD *)((char *)a5 + 36) = *(_QWORD *)(a1 + 412);
    *((_DWORD *)a5 + 7) = 0;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 749;
  }
  v10 = *((_QWORD *)a1 + 404);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 753;
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(v10 + 112);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 766;
    return 3221225485LL;
  }
  v13 = MONITOR_MGR::_HandleRemovePhysicalMonitor(*(MONITOR_MGR **)(v10 + 112), v6, v7, (GUID *)a5);
  MONITOR_MGR::_LogMonitorPresentEvent(v12, 2, v6, v13, 0LL);
  anonymous_namespace_::DetermineIfNeedToChangeActivity(a1, v6, a4);
  return v13;
}
