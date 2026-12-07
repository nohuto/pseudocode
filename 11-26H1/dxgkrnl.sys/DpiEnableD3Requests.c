/*
 * XREFs of DpiEnableD3Requests
 * Callers:
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 *     ?DpiIndirectCbDisableRenderD3RequestsWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 *     DpiEnterSystemDisplay
 *     DpiFdoDispatchCleanupAndClose
 *     DpiFdoDispatchPnp
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleQueryDeviceRelations
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQueryPowerRelations
 *     DpiFdoHandleQuerySrIovInterface
 *     DpiFdoHandleQueryThermalInterface
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSurpriseRemoval
 *     DpiFdoHandleSystemPower
 *     DpiFdoInvalidateChildWorkItem
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopMiracastSession
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiFdoWaitWakePoCompletionWorkItem
 *     DpiIndicateConnectorChangeWorkItem
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiKsrStopAdapter
 *     DpiLdaHandleQueryDeviceRelations
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiLdaValidateSystemChainStatus
 *     DpiLeaveSystemDisplay
 *     DpiMiracastFindDisplayAdapterFdo
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoDispatchPower
 *     DpiPdoHandleQueryDeviceRelations
 *     DpiPdoHandleStartDevice
 *     DpiPdoHandleStopDevice
 *     DpiPdoPollingWorkItem
 *     DpiPollDisplayChildren
 *     DpiPollSingleDisplayChild
 *     DpiReleaseCoreSyncAccessSafe
 *     DpiWnfUsbTunnelChangeWorkItem
 *     DxgkChangeD3RequestsState
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateDeviceState
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkMiracastStartMiracastSession
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 */

void __fastcall DpiEnableD3Requests(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4232), 0xFFFFFFFF) == 1 )
  {
    DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v1);
  }
}
