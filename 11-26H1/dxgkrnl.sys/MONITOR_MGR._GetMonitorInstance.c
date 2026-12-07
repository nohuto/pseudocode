/*
 * XREFs of ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?_QuerySkippedRemovalState@MONITOR_MGR@@QEAAJIPEAE@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddingMonitorOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W42@I@Z
 *     ?CompleteTopologyTransitionCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetMonitorDescriptor@DXGK_MONITOR_INTERFACE_V3_IMPL@@KAJQEAXIPEAU_DXGK_MONITOR_DESCRIPTOR@@@Z
 *     ?GetSdrWhiteLevel@@YAJIPEAVADAPTER_DISPLAY@@AEAI@Z
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorGetMonitorOrientationsFromTarget@@YAJPEAXIPEAK1@Z
 *     ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 *     ?MonitorIsMonitorVirtualModeDisabled@@YAJPEAXIPEAE@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     IsVirtualizationDisabledForTarget
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_GetMonitorInstance(
        MONITOR_MGR *this,
        unsigned int a2,
        char a3,
        struct MONITOR_REF_ACCESSOR *a4)
{
  __int64 v4; // rsi
  MONITOR_MGR *v8; // rcx
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  void *v15; // [rsp+20h] [rbp-48h] BYREF
  char *v16; // [rsp+28h] [rbp-40h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v4 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3109;
  }
  v15 = retaddr;
  v16 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v15);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v18, (__int64)this);
  v8 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v8 == (MONITOR_MGR *)((char *)this + 40) )
  {
    v9 = 0LL;
    goto LABEL_6;
  }
LABEL_4:
  v9 = (char *)v8 - 152;
  if ( !v8 )
  {
    v9 = 0LL;
  }
  while ( 1 )
  {
LABEL_6:
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
    v16 = v9;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v15);
    if ( !v9 )
    {
      goto LABEL_12;
    }
    if ( *((_DWORD *)v9 + 45) == (_DWORD)v4 )
    {
      break;
    }
    v8 = (MONITOR_MGR *)*((_QWORD *)v9 + 19);
    if ( v8 != (MONITOR_MGR *)((char *)this + 40) )
    {
      goto LABEL_4;
    }
    v9 = 0LL;
  }
  if ( a3 )
  {
    if ( *((_DWORD *)v9 + 70) != 1 )
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
      v9 = (char *)*((_QWORD *)v9 + 37);
      v15 = retaddr;
      v16 = v9;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v15);
    }
  }
  if ( !v9 )
  {
LABEL_12:
    v13 = WdLogNewEntry5_WdTrace(v11, v10, v12);
    *(_QWORD *)(v13 + 24) = v4;
    *(_QWORD *)(v13 + 32) = this;
    WdLogGlobalForLineNumber = 3140;
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v18);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
    return 3221226021LL;
  }
  MONITOR_REF_ACCESSOR::Release(a4);
  *((_QWORD *)a4 + 1) = v9;
  MONITOR_REF_ACCESSOR::AddReference(a4);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v18);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
  return 0LL;
}
