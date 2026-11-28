/*
 * XREFs of PciWriteDeviceConfig @ 0x1C00032D0
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C00018B0 (PciDeviceEnableAtomics.c)
 *     PciProgramInterruptResource @ 0x1C00019C0 (PciProgramInterruptResource.c)
 *     PciProgramMsiInterrupt @ 0x1C0002910 (PciProgramMsiInterrupt.c)
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0002E90 (PciType1_GetRequirements.c)
 *     ExpressRestorePortRegisters @ 0x1C00033F4 (ExpressRestorePortRegisters.c)
 *     PciType1_SetResources @ 0x1C00034E0 (PciType1_SetResources.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003720 (PciRestoreDeviceRegisters.c)
 *     PciType0_SetResources @ 0x1C0004000 (PciType0_SetResources.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     ExpressPortObffDisable @ 0x1C0004614 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0004830 (ExpressPortObffEnable.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C00049B4 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00055A8 (ExpressLinkDisableL0sL1State.c)
 *     PciAdjustPmeEnable @ 0x1C0007D38 (PciAdjustPmeEnable.c)
 *     PciBridgeInterface_ObffControl @ 0x1C0007E10 (PciBridgeInterface_ObffControl.c)
 *     PciResizableBarSetSize @ 0x1C00086B0 (PciResizableBarSetSize.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000C82C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000C9EC (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1C000CC0C (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1C000CDE0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciDebugDevicePowerCallback @ 0x1C000CE40 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000CF58 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000D088 (PciEarlyRestoreDevice.c)
 *     PciProbeDeviceConfig @ 0x1C000F33C (PciProbeDeviceConfig.c)
 *     PciReconnectDevice @ 0x1C0010180 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C001023C (PciResetBridge.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0011750 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressApplyHPXSettings @ 0x1C0012F00 (ExpressApplyHPXSettings.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00131D4 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciConfigureIdeController @ 0x1C0014C94 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x1C0014DA0 (PciNativeIdeInterface_InterruptControl.c)
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 *     PciMaskMsiXInterrupt @ 0x1C001508C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C00153C8 (PciProgramHtMsiMapCapability.c)
 *     PciProgramMsiXInterrupt @ 0x1C00154B4 (PciProgramMsiXInterrupt.c)
 *     PciDeviceDisablePri @ 0x1C001569C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0015788 (PciDeviceEnablePri.c)
 *     PciDeviceSetAtsControl @ 0x1C0015A1C (PciDeviceSetAtsControl.c)
 *     PciDeviceSetPasidControl @ 0x1C0015A9C (PciDeviceSetPasidControl.c)
 *     PciDeviceSetPriControl @ 0x1C0015B1C (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C0015BBC (PciSetOutstandingPageRequests.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0016148 (ExpressRootPortAerInterruptRoutine.c)
 *     PciAccessRom @ 0x1C00177F0 (PciAccessRom.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C0017C18 (ExpressRestoreTphRequesterCapability.c)
 *     PciType2_SetResources @ 0x1C00183B0 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x1C0018568 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x1C00185C8 (PciEnableSriovDecodes.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x1C0031100 (PciProcessInitialConfig.c)
 *     PciProcessPowerCapability @ 0x1C00332D0 (PciProcessPowerCapability.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x1C0033430 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciApplyInitialHacks @ 0x1C0034210 (PciApplyInitialHacks.c)
 *     ExpressProcessAerCapability @ 0x1C0034800 (ExpressProcessAerCapability.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0037094 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciConfigureBusNumbers @ 0x1C0037490 (PciConfigureBusNumbers.c)
 *     PciExtendBusNumberRange @ 0x1C0046E24 (PciExtendBusNumberRange.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 *     ExpressProcessSriovCapability @ 0x1C0049A24 (ExpressProcessSriovCapability.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004C6F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C000F5D8 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  ULONG_PTR v5; // rsi
  unsigned int v6; // eax
  __int64 result; // rax

  v5 = a3;
  v6 = 256;
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
    v6 = 4096;
  if ( a3 + a4 > v6 )
    return WPP_RECORDER_SF_DDDDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
             (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
             *(_DWORD *)(a1 + 28) & 0x1F,
             13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             a2,
             a3,
             a4);
  if ( (_DWORD)result != a4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v5, 0LL);
  return result;
}
