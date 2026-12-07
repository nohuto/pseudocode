/*
 * XREFs of RaidAdapterPoFxIdleComponent
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStartDevice
 *     RaidPnPPassToMiniPort
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitFreeResources
 *     RaidUnitPendingIrpDpcRoutine
 *     RaidUnitPoFxIdleComponentFromIoctl
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaUnitDecrementOutstandingIrpRequests
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitScsiMiniportIoctl
 *     RaUnitStartResetIo
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortAdapterDirectedPowerUpCompletion
 *     StorPortAdapterPoFxD0Completion
 *     StorPortUnitDirectedPowerUpRequestD0
 *     StorPortUnitIdleState
 *     StorPortUnitPoFxD0Completion
 *     StorPortUnitPoFxD3Completion
 *     StorPortUnitPowerNotRequiredStep2
 *     StorPortUnitPowerRequiredStep2
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

bool __fastcall RaidAdapterPoFxIdleComponent(__int64 a1, ULONG a2, ULONG a3)
{
  PoFxIdleComponent(**(POHANDLE **)(a1 + 5024), a2, a3);
  return (*(_DWORD *)(*(_QWORD *)(a1 + 5024) + 20LL) & 1) == 0;
}
