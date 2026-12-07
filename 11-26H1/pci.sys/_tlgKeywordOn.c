/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     PciApplyInitialHacks
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciDevice_SetPower
 *     PciDeviceStartWorker
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetHPXParameters
 *     PciHibernateInfoUpdate
 *     PcipCheckIntelDeviceLicensing
 *     PciPreScanAssignBusNumbersSubtree
 *     PciProcessNewRootBus
 *     PcipUpdateLicenseCounterOnRemove
 *     PciRecoveryLogTelemetry
 *     PciStartHotPlugController
 *     PciTraceLogInitialize
 *     PciTraceLogUninitialize
 *     PciUpdateSaveRestoreData
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1400592C8 & 0x400000000000LL) != 0 && (qword_1400592D0 & 0x400000000000LL) == qword_1400592D0;
}
