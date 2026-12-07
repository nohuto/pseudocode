/*
 * XREFs of ?ReleaseMiniportListMutex@@YAXXZ
 * Callers:
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcpiRegisterAcpiCallbacks
 *     DpiAcpiUnregisterAcpiCallbacks
 *     DpiAddDevice
 *     DpiCleanup
 *     DpiControlEtwLogging
 *     DpiDisableMsBddFallbackDriverWorkItem
 *     DpiDumpAdaptersDisplayMuxStatus
 *     DpiEnterSystemDisplay
 *     DpiFdoHandleQueryPowerRelations
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 *     DpiFdoStopMiracastSession
 *     DpiGdoDestroyGdiObjects
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiIndirectFindDeviceFromInstanceId
 *     DpiInitializeEx
 *     DpiKsrStopAdapter
 *     DpiLdaValidateSystemChainStatus
 *     DpiLeaveSystemDisplay
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastInterfaceChange
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTargetDeviceChange
 *     DpiMiracastTearDownAssociation
 *     DpiValidateDeviceName
 *     DpiWnfUsbTunnelChangeWorkItem
 *     DxgkHandleMiracastEscape
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkMiracastStartMiracastSession
 *     DxgkMiracastStopAllMiracastSessions
 * Callees:
 *     <none>
 */

void ReleaseMiniportListMutex(void)
{
  _InterlockedExchange64(&qword_14016AED8, 0LL);
  KeReleaseMutex(Mutex, 0);
}
