/*
 * XREFs of ?MonitorDRTTest@@YAJPEAXPEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ?_DRTGetTargetInformation@MONITOR_MGR@@QEAAJPEAU_D3DKMT_DRT_MONITOR@@@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroySimulatedMonitor@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall MonitorDRTTest(DXGADAPTER *a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2, GUID *a3)
{
  unsigned int v6; // eax
  __int64 result; // rax
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  unsigned int SimulatedMonitor; // eax
  __int64 v14; // r9
  MONITOR_MGR *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-18h]

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a1;
  WdLogGlobalForLineNumber = 5094;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = *((_DWORD *)a2 + 1);
  if ( v6 < 0x20 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, v6);
    WdLogGlobalForLineNumber = 5110;
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5128;
  }
  v10 = *((_QWORD *)a1 + 404);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 5132;
    return result;
  }
  v11 = *((unsigned int *)a2 + 3);
  switch ( (_DWORD)v11 )
  {
    case 0:
      v15 = *(MONITOR_MGR **)(v10 + 112);
      if ( !v15 )
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        WdLogGlobalForLineNumber = 5150;
        return 3221225485LL;
      }
      return (unsigned int)MONITOR_MGR::_DRTGetTargetInformation(v15, a2, v8, v9);
    case 1:
      if ( (int)DmmEnableModeResetOnMonitorEvent((PERESOURCE *)a1, 0) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5172;
      }
      SimulatedMonitor = MonitorCreateSimulatedMonitor(
                           (__int64)a1,
                           *((unsigned int *)a2 + 4),
                           *((unsigned int *)a2 + 5),
                           v14,
                           v16,
                           0,
                           v17,
                           a3);
      goto LABEL_20;
    case 2:
      if ( (int)DmmEnableModeResetOnMonitorEvent((PERESOURCE *)a1, 0) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5206;
      }
      SimulatedMonitor = MonitorDestroySimulatedMonitor((PERESOURCE *)a1, *((unsigned int *)a2 + 4), a3);
LABEL_20:
      v12 = SimulatedMonitor;
      DmmEnableModeResetOnMonitorEvent((PERESOURCE *)a1, 1);
      return v12;
  }
  WdLogSingleEntry2(3LL, v11, (__int64)a2);
  WdLogGlobalForLineNumber = 5229;
  return (unsigned int)-1073741811;
}
