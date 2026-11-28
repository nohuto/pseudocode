/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C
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

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        _EVENT_DATA_DESCRIPTOR *a6)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR v9; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&v9.Id = *a2 << 24;
  *(_DWORD *)&v9.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  v9.Keyword = v6;
  a6->Ptr = (unsigned __int64)EventInformation;
  a6->Size = *(unsigned __int16 *)EventInformation;
  a6[1].Ptr = (unsigned __int64)v7;
  a6->Reserved = 2;
  a6[1].Size = *v7;
  a6[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &v9, 0LL, 0LL, UserDataCount, a6);
}
