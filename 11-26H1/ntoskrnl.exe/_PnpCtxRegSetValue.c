/*
 * XREFs of _PnpCtxRegSetValue
 * Callers:
 *     _CmAddPanelDeviceWorker
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassMappedPropertyFromCoInstallers
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpSetPropertyWorker
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSetRegValueMappedProperty
 *     IopInitializeBootDrivers
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbResolveFilePathKeyValues
 *     PipMigratePnpState
 *     PipUpdateDeviceProducts
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     _RegRtlSetValue
 */

int __fastcall PnpCtxRegSetValue(__int64 a1, void *a2, const WCHAR *a3, ULONG a4, void *a5, ULONG a6)
{
  return RegRtlSetValue(a2, a3, a4, a5, a6);
}
