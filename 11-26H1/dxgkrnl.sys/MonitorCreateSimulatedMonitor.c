/*
 * XREFs of ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDRTTest@@YAJPEAXPEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkHandleForceProjectionMonitor
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorCreateSimulatedMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        GUID *a8)
{
  __int64 v8; // rbp
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 result; // rax
  MONITOR_MGR *v14; // r14
  int IsTargetForceable; // eax
  unsigned int SimulatedMonitor; // ebx
  struct DXGMONITOR *v17; // rdx
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-28h] BYREF
  bool v20; // [rsp+78h] [rbp+10h] BYREF

  v8 = (int)a3;
  v10 = (unsigned int)a2;
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(a1, a2, a3);
  v11[3] = v8;
  v11[4] = v10;
  v11[5] = a1;
  WdLogGlobalForLineNumber = 1086;
  if ( !a1 || (_DWORD)v10 == -1 || (_DWORD)v8 == 1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1107;
  }
  v12 = *(_QWORD *)(a1 + 3232);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1111;
    return 3221225485LL;
  }
  v14 = *(MONITOR_MGR **)(v12 + 112);
  if ( !v14 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1124;
    return 3221225485LL;
  }
  if ( a6 )
  {
    goto LABEL_17;
  }
  v20 = 0;
  IsTargetForceable = DmmIsTargetForceable(a1, v10, &v20, v8);
  SimulatedMonitor = IsTargetForceable;
  if ( IsTargetForceable < 0 )
  {
    WdLogSingleEntry2(2LL, v10, IsTargetForceable);
    WdLogGlobalForLineNumber = 1141;
    return SimulatedMonitor;
  }
  if ( v20 )
  {
LABEL_17:
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v19, 0LL);
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v18, v17);
    SimulatedMonitor = MONITOR_MGR::_HandleCreateSimulatedMonitor(
                         v14,
                         v10,
                         v8,
                         (const struct MONITOR_REF_ACCESSOR *)v19,
                         (MONITOR_REF_ACCESSOR *)v18,
                         a8);
    MONITOR_MGR::_LogMonitorPresentEvent((__int64)v14, 1073741825, v10, SimulatedMonitor, 0LL);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v18);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
    return SimulatedMonitor;
  }
  WdLogSingleEntry1(3LL, v10);
  result = 3221225659LL;
  WdLogGlobalForLineNumber = 1151;
  return result;
}
