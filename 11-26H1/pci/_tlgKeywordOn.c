/*
 * XREFs of _tlgKeywordOn @ 0x140013168
 * Callers:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000FAEC (ExpressSaveTphRequesterCapability.c)
 *     PciHibernateInfoUpdate @ 0x140012F14 (PciHibernateInfoUpdate.c)
 *     PciGetHPXParameters @ 0x14001CB30 (PciGetHPXParameters.c)
 *     PcipCheckIntelDeviceLicensing @ 0x14002644C (PcipCheckIntelDeviceLicensing.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140026980 (PcipUpdateLicenseCounterOnRemove.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1400294C0 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciRecoveryLogTelemetry @ 0x14002B490 (PciRecoveryLogTelemetry.c)
 *     PciStartHotPlugController @ 0x140034504 (PciStartHotPlugController.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400877C4 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciProcessNewRootBus @ 0x1400892D4 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x14008A3E4 (PciTraceLogUninitialize.c)
 *     PciApplyInitialHacks @ 0x140091178 (PciApplyInitialHacks.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x14009CB94 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciTraceLogInitialize @ 0x1400AD42C (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1400592C8 & 0x400000000000LL) != 0 && (qword_1400592D0 & 0x400000000000LL) == qword_1400592D0;
}
