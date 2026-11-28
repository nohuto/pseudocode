/*
 * XREFs of PciReadDeviceConfig @ 0x1C0003360
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C00018B0 (PciDeviceEnableAtomics.c)
 *     PciProgramInterruptResource @ 0x1C00019C0 (PciProgramInterruptResource.c)
 *     PciGetSaveRestoreData @ 0x1C0002420 (PciGetSaveRestoreData.c)
 *     PciProgramMsiInterrupt @ 0x1C0002910 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0002E90 (PciType1_GetRequirements.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003720 (PciRestoreDeviceRegisters.c)
 *     PciType0_GetResources @ 0x1C0006990 (PciType0_GetResources.c)
 *     PciBridgeOnVGAPath @ 0x1C0007C84 (PciBridgeOnVGAPath.c)
 *     PciAdjustPmeEnable @ 0x1C0007D38 (PciAdjustPmeEnable.c)
 *     PciResizableBarSetSize @ 0x1C00086B0 (PciResizableBarSetSize.c)
 *     PciDeviceDisableAtomics @ 0x1C000CC0C (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x1C000CE40 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000CF58 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000D088 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C000D2BC (PciEarlyRestoreSkipAllowed.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000DF00 (PciBus_ConventionalWakeTriggered.c)
 *     PciProbeDeviceConfig @ 0x1C000F33C (PciProbeDeviceConfig.c)
 *     PciResetBridge @ 0x1C001023C (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x1C0012F00 (ExpressApplyHPXSettings.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00131A0 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00131D4 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0014C94 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0014DA0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001508C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C00153C8 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C00154B4 (PciProgramMsiXInterrupt.c)
 *     PciDeviceQueryAts @ 0x1C001584C (PciDeviceQueryAts.c)
 *     PciDeviceQueryPasid @ 0x1C00158CC (PciDeviceQueryPasid.c)
 *     PciDeviceQueryPri @ 0x1C001594C (PciDeviceQueryPri.c)
 *     PciDeviceSetAtsControl @ 0x1C0015A1C (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C0015A9C (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C0015B1C (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C0015BBC (PciSetOutstandingPageRequests.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0016148 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001667C (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressSaveLtrCapability @ 0x1C00175D0 (ExpressSaveLtrCapability.c)
 *     PciAccessRom @ 0x1C00177F0 (PciAccessRom.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0017D50 (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x1C0017EC4 (ExpressSaveTphStEntries.c)
 *     PciType2_GetResources @ 0x1C0018150 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0018568 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C00185C8 (PciEnableSriovDecodes.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018704 (PciVerifierEnsureTreeConsistancy.c)
 *     PciProcessInterruptDescriptor @ 0x1C002DA88 (PciProcessInterruptDescriptor.c)
 *     PciGetInterruptRequirement @ 0x1C002DED0 (PciGetInterruptRequirement.c)
 *     PciBridgeInterface_Constructor @ 0x1C002E170 (PciBridgeInterface_Constructor.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C002E700 (PciDeviceAssembleCustomProperties.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0031100 (PciProcessInitialConfig.c)
 *     PciProcessPowerCapability @ 0x1C00332D0 (PciProcessPowerCapability.c)
 *     ExpressProcessPortRegisters @ 0x1C00334A0 (ExpressProcessPortRegisters.c)
 *     PciSaveCapabilityPointers @ 0x1C0033700 (PciSaveCapabilityPointers.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00338B8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciBuildCurrentResourceList @ 0x1C0033B20 (PciBuildCurrentResourceList.c)
 *     PciApplyInitialHacks @ 0x1C0034210 (PciApplyInitialHacks.c)
 *     ExpressProcessNewPort @ 0x1C00345D0 (ExpressProcessNewPort.c)
 *     ExpressProcessAerCapability @ 0x1C0034800 (ExpressProcessAerCapability.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C003A9A0 (PciBridgeAssembleCustomProperties.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C003AE44 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003CEE8 (ExpressCheckDeviceOnRootPort.c)
 *     PciResizableBarInitialize @ 0x1C003DE30 (PciResizableBarInitialize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1C0047D70 (PciAgpTargetInterface_Constructor.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C0048DDC (PciIsFunctionLevelResetSupported.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0049458 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004955C (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessAriCapability @ 0x1C004994C (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C00499B4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0049A24 (ExpressProcessSriovCapability.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1C004B294 (PciValidateMsiXMemorySpaceStructures.c)
 *     PciAssignSlotResources @ 0x1C004B890 (PciAssignSlotResources.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004C6F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C000F5D8 (WPP_RECORDER_SF_DDDDDD.c)
 */

void *__fastcall PciReadDeviceConfig(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  size_t v5; // rdi
  ULONG_PTR v6; // rsi
  unsigned int v7; // eax
  void *result; // rax

  v5 = a4;
  v6 = a3;
  v7 = 256;
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
    v7 = 4096;
  if ( a3 + a4 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
      *(_DWORD *)(a1 + 28) & 0x1F,
      11);
    return memset(a2, 255, v5);
  }
  else
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                       *(unsigned int *)(a1 + 24),
                       *(unsigned int *)(a1 + 28),
                       a2,
                       a3,
                       a4);
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
  }
  return result;
}
