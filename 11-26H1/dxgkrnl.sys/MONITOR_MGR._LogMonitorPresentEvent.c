/*
 * XREFs of ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 * Callers:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroySimulatedMonitor@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_LogMonitorPresentEvent(__int64 a1, int a2, unsigned int a3, int a4, _OWORD *a5)
{
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // rdx
  __int64 v14; // rdx
  _OWORD v16[6]; // [rsp+20h] [rbp-61h] BYREF

  if ( a2 > 1073741826 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4873;
  }
  v9 = *(_DWORD *)(a1 + 264);
  v10 = v9 % 0x14;
  v11 = 3 * v10;
  *(_DWORD *)(a1 + 8 * v11 + 280) = v9;
  *(_DWORD *)(a1 + 8 * v11 + 272) = a2;
  *(_DWORD *)(a1 + 8 * v11 + 276) = a3;
  *(_DWORD *)(a1 + 8 * v11 + 284) = a4;
  *(_QWORD *)(a1 + 24 * v10 + 288) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  ++*(_DWORD *)(a1 + 264);
  memset(v16, 0, sizeof(v16));
  v16[0] = 0x6000000008uLL;
  *(_QWORD *)&v16[3] = __PAIR64__(a3, a2);
  DWORD2(v16[3]) = a4;
  memset(&v16[1], 0, 28);
  if ( a5 )
  {
    v12 = a5[1];
    v16[4] = *a5;
    v16[5] = v12;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( *(_QWORD *)(v13 + 4940) )
  {
    v14 = *(unsigned int *)(v13 + 4948);
  }
  else
  {
    v14 = 0x200000000LL;
  }
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v16, v14);
}
