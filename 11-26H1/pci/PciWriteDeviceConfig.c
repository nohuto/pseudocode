/*
 * XREFs of PciWriteDeviceConfig @ 0x140006C70
 * Callers:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     ExpressPortObffDisable @ 0x140003F14 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x140004340 (ExpressPortObffEnable.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 *     PciPmeInterface_UpdateEnable @ 0x140004C50 (PciPmeInterface_UpdateEnable.c)
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciMaskMsiXInterrupt @ 0x140006B88 (PciMaskMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     PciFpbPdopWriteDescriptor @ 0x140007494 (PciFpbPdopWriteDescriptor.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x140007844 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     PciBridgeInterface_ObffControl @ 0x140007E80 (PciBridgeInterface_ObffControl.c)
 *     PciEnablePme @ 0x140007ED8 (PciEnablePme.c)
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1400109A4 (PciProgramMsiXInterrupt.c)
 *     PciType0_SetResources @ 0x140013850 (PciType0_SetResources.c)
 *     PciSetResourcesForVfs @ 0x140013B90 (PciSetResourcesForVfs.c)
 *     PciResizableBarSetSize @ 0x140013E24 (PciResizableBarSetSize.c)
 *     PciAdjustPmeEnable @ 0x140017494 (PciAdjustPmeEnable.c)
 *     PciFpbPdopUpdateHardware @ 0x140017EA0 (PciFpbPdopUpdateHardware.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x140017FF0 (PciFpbPdoWriteCapabilityByOffset.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140018268 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciClearAerStatus @ 0x14001A174 (PciClearAerStatus.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x14001C4DC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciBridgeRestoreAriForwarding @ 0x14001C8C0 (PciBridgeRestoreAriForwarding.c)
 *     PciProgramHtMsiMapCapability @ 0x14001D1F4 (PciProgramHtMsiMapCapability.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciType1_SetResources @ 0x14001D4B0 (PciType1_SetResources.c)
 *     PciDeviceEnableAtomics @ 0x14001DB14 (PciDeviceEnableAtomics.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001EE30 (PciUnconfigureTraditionalBusNumber.c)
 *     ExpressRestoreTphRequesterCapability @ 0x14002076C (ExpressRestoreTphRequesterCapability.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140025B28 (PciUnconfigureTraditionalMemoryWindows.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     PciDeviceDisableAtomics @ 0x1400273E4 (PciDeviceDisableAtomics.c)
 *     PciBridgeInterface_AriForwardingEnable @ 0x1400274D0 (PciBridgeInterface_AriForwardingEnable.c)
 *     PciBridgeInterface_ControlErrorReporting @ 0x140027720 (PciBridgeInterface_ControlErrorReporting.c)
 *     PciBridgeInterface_SetLtrEnable @ 0x140027860 (PciBridgeInterface_SetLtrEnable.c)
 *     PciDebugDevicePowerCallback @ 0x140027DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x140027EC4 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 *     PciControlAer @ 0x14002A5C4 (PciControlAer.c)
 *     PciResetBridge @ 0x14002AD34 (PciResetBridge.c)
 *     ExpressApplyHPXSettings @ 0x140032F0C (ExpressApplyHPXSettings.c)
 *     PciConfigureIdeController @ 0x140034F08 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x140035040 (PciNativeIdeInterface_InterruptControl.c)
 *     PciIdeRemoveDevice @ 0x1400350F0 (PciIdeRemoveDevice.c)
 *     PcipIdeUpdateRootPort @ 0x140035180 (PcipIdeUpdateRootPort.c)
 *     ExpressDisablePri @ 0x140035CD8 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x140035E9C (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x140036414 (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x140036468 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x140036518 (ExpressSetPriControl.c)
 *     ExpressPcClearInterruptStatus @ 0x140036B34 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x140036B74 (ExpressPcClearTriggerStatus.c)
 *     PciNpemControlReadModifyWriteSync @ 0x140038FCC (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x14003A3B0 (PciAccessRom.c)
 *     PciType2_SetResources @ 0x14003BC00 (PciType2_SetResources.c)
 *     PciDisableSriovDecodes @ 0x14003BDD0 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x14003BE54 (PciEnableSriovDecodes.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciApplyDeviceSpecificHacks @ 0x14006E0AC (PciApplyDeviceSpecificHacks.c)
 *     PciExtendBusNumberRange @ 0x1400747C8 (PciExtendBusNumberRange.c)
 *     PciCtrlHandleConfigSpaceAccess @ 0x140076A28 (PciCtrlHandleConfigSpaceAccess.c)
 *     PciDoeDiscovery @ 0x14007A194 (PciDoeDiscovery.c)
 *     PciDoeProcessDoeRequest @ 0x14007AA78 (PciDoeProcessDoeRequest.c)
 *     PciDoeProcessDoeResponse @ 0x14007ABA8 (PciDoeProcessDoeResponse.c)
 *     PciDoeResetInstance @ 0x14007AE08 (PciDoeResetInstance.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciProcessPowerCapability @ 0x14007CE14 (PciProcessPowerCapability.c)
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 *     ExpressProcessSriovCapability @ 0x14007F7EC (ExpressProcessSriovCapability.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1400829A0 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciIdePostTdispDeviceConnect @ 0x1400832B0 (PciIdePostTdispDeviceConnect.c)
 *     PciIdePrepareTdispDeviceConnect @ 0x14008334C (PciIdePrepareTdispDeviceConnect.c)
 *     PciPtmControlInterface_Disable @ 0x140087C20 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140087DE0 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x14008A480 (PciSetDeviceAcsScenarios.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciScanBusCompletion @ 0x140093B54 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x14009867C (PciProcessInitialConfig.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x14009DDA0 (PciRoutingInterface_UpdateInterruptLine.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x14009EB0C (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int8 *v5; // r15
  ULONG_PTR v6; // r14
  __int64 v8; // rbp
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // edx
  unsigned __int16 CurrentProcessId; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+70h] [rbp-58h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+8h]
  unsigned __int16 CurrentThreadId; // [rsp+D8h] [rbp+10h]
  KIRQL v28; // [rsp+E0h] [rbp+18h]
  int v29; // [rsp+E8h] [rbp+20h]

  v5 = a2;
  v6 = a3;
  if ( a2 && a4 )
  {
    v15 = 4;
    if ( a4 < 4 )
      v15 = a4;
    v16 = 0;
    v17 = 0;
    v18 = v15;
    do
    {
      v19 = *a2++;
      v20 = v19 << v17;
      v17 += 8;
      v16 |= v20;
      --v18;
    }
    while ( v18 );
    v29 = v16;
  }
  else
  {
    v29 = 0;
  }
  v8 = *(_QWORD *)(a1 + 80);
  v23 = 0LL;
  if ( v8 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v28 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v8 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
    v9 = *(_DWORD *)(v8 + 36);
    if ( v9
      && (v10 = *(_QWORD *)(v8 + 56) + 48LL * ((v9 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v10 & 3) == 2)
      && *(_DWORD *)(v10 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v10 + 8) == CurrentThreadId
      && *(void **)(v10 + 40) == retaddr )
    {
      v11 = KeQueryInterruptTimePrecise(&v23);
      ++*(_DWORD *)(v10 + 20);
      *(_WORD *)(v10 + 10) = v6;
      *(_WORD *)(v10 + 12) = a4;
    }
    else
    {
      v12 = v9 % PciCfgAccessLogSize;
      *(_DWORD *)(v8 + 36) = v9 + 1;
      v10 = *(_QWORD *)(v8 + 56) + 48LL * v12;
      *(_DWORD *)v10 = 2;
      *(_WORD *)(v10 + 10) = v6;
      *(_WORD *)(v10 + 12) = a4;
      *(_QWORD *)(v10 + 40) = retaddr;
      *(_WORD *)(v10 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v10 + 6) = CurrentProcessId;
      *(_WORD *)(v10 + 8) = CurrentThreadId;
      v11 = KeQueryInterruptTimePrecise(&v23);
      *(_QWORD *)(v10 + 24) = v11;
      *(_DWORD *)(v10 + 20) = 1;
    }
    *(_QWORD *)(v10 + 32) = v11;
    *(_DWORD *)v10 |= 4u;
    *(_DWORD *)(v10 + 16) = v29;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v28);
  }
  v13 = 4096;
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
    v13 = 256;
  if ( (unsigned int)v6 + a4 > v13 )
  {
    result = (__int64)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v21 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v21) = 2;
        return WPP_RECORDER_SF_DDDDDD(
                 *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                 v21,
                 7,
                 16,
                 (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
                 *(_DWORD *)(a1 + 32),
                 *(_DWORD *)(a1 + 36) & 0x1F,
                 (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                 v6,
                 a4,
                 v13);
      }
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               v5,
               v6,
               a4);
    if ( (_DWORD)result != a4 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 0LL);
  }
  return result;
}
