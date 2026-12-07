/*
 * XREFs of ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_CleanupMonitorCCDName@DXGMONITOR@@AEAAXXZ
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToPendingList@MONITOR_MGR@@QEAAXPEAVDXGMONITOR@@@Z
 *     ?_IsMonitorInMonitorList@MONITOR_MGR@@QEAAEAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LeaveMonitorPendingState@MONITOR_MGR@@QEAAXXZ
 *     ?_ParkUsb4PoFxRef@MONITOR_MGR@@AEAAXIPEAVUsb4HostRouterPoFxRefv2@DxgMonitor@@@Z
 *     ?DetachPoFxRefForParking@MonitorUsb4State@DxgMonitor@@QEAAPEAVUsb4HostRouterPoFxRefv2@2@XZ
 *     ?LogMonitorObjectOnOffState@DXGMONITOR@@QEAAXAEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?UnregisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJXZ
 *     __security_check_cookie
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_DestroyPhysicalMonitor(
        MONITOR_MGR *this,
        const struct MONITOR_REF_ACCESSOR *a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v6; // rax
  __int64 v7; // r9
  DxgMonitor::MonitorUsb4State *v8; // rcx
  struct DxgMonitor::Usb4HostRouterPoFxRefv2 *v9; // rax
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-38h] BYREF

  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2217;
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 1) + 280LL) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2218;
  }
  v6 = *((_QWORD *)a2 + 1);
  if ( *(_BYTE *)(v6 + 360) )
  {
    if ( *(_QWORD *)(v6 + 376) )
    {
      MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v11, 0LL);
      MONITOR_MGR::_HandleCreateMonitorStep2(
        this,
        *(_DWORD *)(*((_QWORD *)a2 + 1) + 180LL),
        (const struct MONITOR_REF_ACCESSOR *)(*((_QWORD *)a2 + 1) + 368LL),
        (const struct MONITOR_REF_ACCESSOR *)v11,
        a3);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)(*((_QWORD *)a2 + 1) + 368LL));
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
    }
    MONITOR_MGR::_LeaveMonitorPendingState(this);
  }
  DxgMonitor::MonitorPnpState::UnregisterPnPTargetDeviceNotification(
    *(DxgMonitor::MonitorPnpState **)(*((_QWORD *)a2 + 1) + 200LL),
    (__int64)a2,
    (__int64)a3);
  DXGMONITOR::_DestroyTtmDevice(*((char ***)a2 + 1));
  DXGMONITOR::_CleanupMonitorCCDName(*((DXGMONITOR **)a2 + 1));
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  LOBYTE(v7) = 1;
  DXGMONITOR::LogMonitorObjectOnOffState(*((_QWORD *)a2 + 1), &ActivityId, 0, v7);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*((_BYTE *)this + 16) )
    {
      v8 = *(DxgMonitor::MonitorUsb4State **)(*((_QWORD *)a2 + 1) + 264LL);
      if ( *((_BYTE *)v8 + 8) )
      {
        v9 = DxgMonitor::MonitorUsb4State::DetachPoFxRefForParking(v8);
        if ( v9 )
        {
          MONITOR_MGR::_ParkUsb4PoFxRef(this, *(_DWORD *)(*((_QWORD *)a2 + 1) + 180LL), v9);
        }
      }
    }
  }
  if ( MONITOR_MGR::_IsMonitorInMonitorList(this, a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2303;
  }
  MONITOR_MGR::_InsertMonitorToPendingList(this, *((struct DXGMONITOR **)a2 + 1));
  ReferenceCounted::Release(*((ReferenceCounted **)a2 + 1));
  return 0LL;
}
