/*
 * XREFs of _PnpCtxRegCloseKey
 * Callers:
 *     DrvDbGetConfigurationSubKeyCallback
 *     IopInitializeBootDrivers
 *     PipCheckSystemFirmwareUpdated
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipInitComputerIds
 *     PipMigratePnpState
 *     PipMigrateServiceCallback
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipResetDevices
 *     PipResetMatchingFilteredDevices
 *     PipUpdateDeviceProducts
 * Callees:
 *     ZwClose
 */

NTSTATUS __fastcall PnpCtxRegCloseKey(__int64 a1, void *a2)
{
  return ZwClose(a2);
}
