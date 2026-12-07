/*
 * XREFs of ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 * Callers:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@PEAPEAV2@@Z
 *     ?DisconnectFromDisplayAdaptersWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 *     ?DxgkSendDisplayDiagnosticsToBroker@@YAJIPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@PEA_N@Z
 *     ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 *     ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiDisableMsBddFallbackDriverWorkItem
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleTargetConnectionState
 *     DpiFdoStartAdapterThreadImpl
 *     DpiGdoDispatchInternalIoctl
 *     DpiIndirectCbForceDisplaySwitch
 *     DpiKsrStopAdapter
 *     DpiPdoPollingWorkItem
 *     DpiPowerArbiterThread
 *     DpiWnfUsbTunnelChangeWorkItem
 *     DxgkEscape
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkInvalidateActiveVidPn
 *     DxgkQueryConnectionChanges
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSessionConnected
 *     DxgkSessionReconnected
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CDisplayScenarioContextScope::ContextScopeConstructor(
        CDisplayScenarioContextScope *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // rax
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  ActivityId = 0LL;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&ActivityId.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&ActivityId.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)ActivityId.Data4;
  }
  if ( v7 )
  {
    ActivityId = *a2;
  }
  else
  {
LABEL_2:
    EtwActivityIdControl(3u, &ActivityId);
  }
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, a3, a4, (__int64)this + 8, (__int64)this);
}
