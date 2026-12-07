/*
 * XREFs of PsIsHostSilo
 * Callers:
 *     AlpcpGetEffectiveTokenMessage
 *     DbgkRegisterErrorPort
 *     EtwpInitializeSiloState
 *     EtwpWriteAppStateChangeSummary
 *     ExpTimeZoneWork
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     NtSetSystemPowerState
 *     ObInitServerSilo
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 *     PopGetSettingNotificationName
 *     PopTransitionCheckpoint
 *     PspCatchCriticalBreak
 *     PspEstimateNewProcessServerSilo
 *     PspMapSiloSharedDataView
 *     PsRegisterSiloMonitor
 *     SeCreateClientSecurityEx
 *     SeInitServerSilo
 *     SepCreateClientSecurityEx
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     SepUpdateSiloInClientSecurity
 *     SLUpdateLicenseDataInternal
 *     sub_140A7588C
 * Callees:
 *     <none>
 */

BOOLEAN PsIsHostSilo(PESILO Silo)
{
  return Silo == 0LL;
}
