/*
 * XREFs of RaidUnitCheckAndAcquirePoFx
 * Callers:
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidPnPPassToMiniPort
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitCreateDumpData
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitMaintenanceTime
 *     RaidUnitPendingIrpDpcRoutine
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitPoFxIdleComponentFromIoctl
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidUnitPowerSettingCallback
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSubmitResetRequest
 *     RaUnitDecrementOutstandingIrpRequests
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitRegisterForIdleDetection
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiMiniportIoctl
 *     RaUnitStartResetIo
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaWmiPassToMiniPort
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorPortExtendedFunction
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerDownCompletion
 *     StorPortUnitDirectedPowerUp
 *     StorPortUnitDirectedPowerUpRequestD0
 *     StorPortUnitPoFxD0Completion
 *     StorPortUnitPoFxD3Completion
 *     StorPortUnitPoFxWaitWakeCompletion
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerRequiredStep1
 *     StorPortUnitPowerRequiredStep2
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     StorpTelemetrySendAdaptiveIdleCounters
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidUnitCheckAndAcquirePoFx(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0 )
  {
    return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  return v1;
}
