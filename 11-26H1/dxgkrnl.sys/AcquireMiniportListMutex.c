/*
 * XREFs of ?AcquireMiniportListMutex@@YAXXZ
 * Callers:
 *     ??0MINIPORT_LIST_AUTO_LOCK@@QEAA@_N@Z
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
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

void AcquireMiniportListMutex(void)
{
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  _InterlockedExchange64(&qword_14016AED8, (__int64)KeGetCurrentThread());
}
