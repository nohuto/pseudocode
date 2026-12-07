/*
 * XREFs of ??1CDisplayScenarioContextScope@@QEAA@XZ
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 *     ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@PEAPEAV2@@Z
 *     ?DisconnectFromDisplayAdaptersWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z
 *     ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 *     ?DxgkSendDisplayDiagnosticsToBroker@@YAJIPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@PEA_N@Z
 *     ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 *     ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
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
 *     DxgkDestroyAllocation
 *     DxgkDestroyAllocation2
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkEscape
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkInvalidateActiveVidPn
 *     DxgkPollDisplayChildrenInternal
 *     DxgkQueryConnectionChanges
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSessionConnected
 *     DxgkSessionReconnected
 *     DxgkSetDisplayMode
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     <none>
 */

void __fastcall CDisplayScenarioContextScope::~CDisplayScenarioContextScope(CDisplayScenarioContextScope *this)
{
  if ( *(_BYTE *)this )
  {
    DisplayScenarioContextDissociate((__int64)this + 8);
  }
}
