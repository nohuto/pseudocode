/*
 * XREFs of PciReadDeviceConfig @ 0x140006120
 * Callers:
 *     PciGetSaveRestoreData @ 0x140004018 (PciGetSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 *     PciPmeInterface_GetInformation @ 0x140004B30 (PciPmeInterface_GetInformation.c)
 *     PciPmeInterface_UpdateEnable @ 0x140004C50 (PciPmeInterface_UpdateEnable.c)
 *     ExpressCheckForPendingTransactions @ 0x140004D64 (ExpressCheckForPendingTransactions.c)
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciMaskMsiInterrupt @ 0x140006860 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x140006B88 (PciMaskMsiXInterrupt.c)
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     PciFpbPdopWriteDescriptor @ 0x140007494 (PciFpbPdopWriteDescriptor.c)
 *     ExpressSaveLtrCapability @ 0x140007E38 (ExpressSaveLtrCapability.c)
 *     PciEnablePme @ 0x140007ED8 (PciEnablePme.c)
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciStallForPowerChange @ 0x1400090A4 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x140009370 (PciSetHardwarePowerStatePreamble.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     ExpressBridgeClearDpcStaleTriggerStatus @ 0x14000F9B8 (ExpressBridgeClearDpcStaleTriggerStatus.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000FAEC (ExpressSaveTphRequesterCapability.c)
 *     ExpressSaveTphStEntries @ 0x140010040 (ExpressSaveTphStEntries.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1400109A4 (PciProgramMsiXInterrupt.c)
 *     PciResizableBarSetSize @ 0x140013E24 (PciResizableBarSetSize.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 *     PciAdjustPmeEnable @ 0x140017494 (PciAdjustPmeEnable.c)
 *     PciFpbPdoReadCapabilityByOffset @ 0x140017BA0 (PciFpbPdoReadCapabilityByOffset.c)
 *     PciFpbPdopUpdateHardware @ 0x140017EA0 (PciFpbPdopUpdateHardware.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140018268 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciType1_GetResources @ 0x140018FA0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140019310 (PciType0_GetResources.c)
 *     PciGetResourcesForVfs @ 0x14001967C (PciGetResourcesForVfs.c)
 *     PciEarlyRestoreSkipAllowed @ 0x14001BE30 (PciEarlyRestoreSkipAllowed.c)
 *     PciProgramHtMsiMapCapability @ 0x14001D1F4 (PciProgramHtMsiMapCapability.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciGetHardwarePowerState @ 0x14001DA14 (PciGetHardwarePowerState.c)
 *     PciDeviceEnableAtomics @ 0x14001DB14 (PciDeviceEnableAtomics.c)
 *     PciInitWheaErrorPacket @ 0x1400215D0 (PciInitWheaErrorPacket.c)
 *     PciEtwLogDeviceAerCapabilityCommon @ 0x1400230A8 (PciEtwLogDeviceAerCapabilityCommon.c)
 *     PciEtwLogDeviceConfigSpaceHeader @ 0x14002435C (PciEtwLogDeviceConfigSpaceHeader.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x140025BD0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciBridgeOnVGAPath @ 0x140025C60 (PciBridgeOnVGAPath.c)
 *     PciDeviceDisableAtomics @ 0x1400273E4 (PciDeviceDisableAtomics.c)
 *     PciDebugDevicePowerCallback @ 0x140027DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x140027EC4 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1400292F4 (PciBus_ConventionalWakeTriggered.c)
 *     PciCxlGetDvsec0 @ 0x14002A248 (PciCxlGetDvsec0.c)
 *     PciCxlGetRegisterLocatorDvsec @ 0x14002A428 (PciCxlGetRegisterLocatorDvsec.c)
 *     PciControlAer @ 0x14002A5C4 (PciControlAer.c)
 *     PciResetBridge @ 0x14002AD34 (PciResetBridge.c)
 *     PciEtwLogDeviceAcsCapability @ 0x14002CFDC (PciEtwLogDeviceAcsCapability.c)
 *     PciEtwLogDeviceDpcCapabilityCommon @ 0x14002D3EC (PciEtwLogDeviceDpcCapabilityCommon.c)
 *     PciEtwLogDeviceExpressCapability @ 0x14002DBE0 (PciEtwLogDeviceExpressCapability.c)
 *     PciEtwLogDeviceSriovCapability @ 0x14002F574 (PciEtwLogDeviceSriovCapability.c)
 *     ExpressApplyHPXSettings @ 0x140032F0C (ExpressApplyHPXSettings.c)
 *     PciConfigureIdeController @ 0x140034F08 (PciConfigureIdeController.c)
 *     PciNativeIdeInterface_InterruptControl @ 0x140035040 (PciNativeIdeInterface_InterruptControl.c)
 *     PciIdeRemoveDevice @ 0x1400350F0 (PciIdeRemoveDevice.c)
 *     PcipIdeUpdateRootPort @ 0x140035180 (PcipIdeUpdateRootPort.c)
 *     PciAtsInterface_SetAts @ 0x1400354D0 (PciAtsInterface_SetAts.c)
 *     ExpressDisableSvm @ 0x140035DD4 (ExpressDisableSvm.c)
 *     ExpressEnablePri @ 0x140035E9C (ExpressEnablePri.c)
 *     ExpressEnableSvm @ 0x140035FC4 (ExpressEnableSvm.c)
 *     ExpressQueryAts @ 0x1400360E0 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x140036170 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x140036200 (ExpressQueryPri.c)
 *     ExpressReadEnabledSvmCapabilities @ 0x1400362CC (ExpressReadEnabledSvmCapabilities.c)
 *     ExpressSetPasidControl @ 0x140036468 (ExpressSetPasidControl.c)
 *     ExpressSetPriControl @ 0x140036518 (ExpressSetPriControl.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14003673C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 *     PciNpemControlInterface_QueryNpemControl @ 0x140038E10 (PciNpemControlInterface_QueryNpemControl.c)
 *     PciNpemControlReadModifyWriteSync @ 0x140038FCC (PciNpemControlReadModifyWriteSync.c)
 *     PciAccessRom @ 0x14003A3B0 (PciAccessRom.c)
 *     PciType2_GetResources @ 0x14003B960 (PciType2_GetResources.c)
 *     PciDisableSriovDecodes @ 0x14003BDD0 (PciDisableSriovDecodes.c)
 *     PciEnableSriovDecodes @ 0x14003BE54 (PciEnableSriovDecodes.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x14003CC64 (PciVerifierEnsureTreeConsistancy.c)
 *     PciRpRcecCollectCapabilityStructure @ 0x14003D458 (PciRpRcecCollectCapabilityStructure.c)
 *     PciRpRcecCollectFlexBusDvsec @ 0x14003D5F4 (PciRpRcecCollectFlexBusDvsec.c)
 *     PciApplyDeviceSpecificHacks @ 0x14006E0AC (PciApplyDeviceSpecificHacks.c)
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciCfgCaptureHtCapabilitySize @ 0x140075F50 (PciCfgCaptureHtCapabilitySize.c)
 *     PciCfgCaptureTphCapabilitySize @ 0x140075FC0 (PciCfgCaptureTphCapabilitySize.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140076040 (PciCfgCaptureVcCapabilitySize.c)
 *     PciAgpTargetInterface_Constructor @ 0x1400762B0 (PciAgpTargetInterface_Constructor.c)
 *     PciCtrlHandleConfigSpaceAccess @ 0x140076A28 (PciCtrlHandleConfigSpaceAccess.c)
 *     PciCxlMapComponentRegisters @ 0x140077C14 (PciCxlMapComponentRegisters.c)
 *     PciGetVcResourceControlRegisters @ 0x140077F98 (PciGetVcResourceControlRegisters.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciDoeDiscovery @ 0x14007A194 (PciDoeDiscovery.c)
 *     PciDoeProcessDoeRequest @ 0x14007AA78 (PciDoeProcessDoeRequest.c)
 *     PciDoeProcessDoeResponse @ 0x14007ABA8 (PciDoeProcessDoeResponse.c)
 *     PciDoeResetInstance @ 0x14007AE08 (PciDoeResetInstance.c)
 *     PciDoeWaitForInstanceReady @ 0x14007AF48 (PciDoeWaitForInstanceReady.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x14007CD28 (PciIsSecondaryBusResetSupported.c)
 *     PciProcessPowerCapability @ 0x14007CE14 (PciProcessPowerCapability.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14007E364 (ExpressCheckDeviceOnRootPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14007E44C (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 *     ExpressProcessAriCapability @ 0x14007F0F8 (ExpressProcessAriCapability.c)
 *     ExpressProcessDvsecCapability @ 0x14007F180 (ExpressProcessDvsecCapability.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 *     ExpressProcessSriovCapability @ 0x14007F7EC (ExpressProcessSriovCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciFpgaControlInterface_ControlErrorReporting @ 0x1400829A0 (PciFpgaControlInterface_ControlErrorReporting.c)
 *     PciIdeInitCapability @ 0x14008310C (PciIdeInitCapability.c)
 *     PciIdePostTdispDeviceConnect @ 0x1400832B0 (PciIdePostTdispDeviceConnect.c)
 *     PciIdePrepareTdispDeviceConnect @ 0x14008334C (PciIdePrepareTdispDeviceConnect.c)
 *     PciAtsInterface_Constructor @ 0x140083B90 (PciAtsInterface_Constructor.c)
 *     PciGetInterruptRequirement @ 0x14008474C (PciGetInterruptRequirement.c)
 *     ExpressPcWaitForRootPort @ 0x140085D68 (ExpressPcWaitForRootPort.c)
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 *     PciNpemControlInit @ 0x1400871F4 (PciNpemControlInit.c)
 *     PciRcecInterface_Constructor @ 0x140088AA0 (PciRcecInterface_Constructor.c)
 *     PciSetDeviceAcsScenarios @ 0x14008A480 (PciSetDeviceAcsScenarios.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciApplyInitialHacks @ 0x140091178 (PciApplyInitialHacks.c)
 *     PciSaveCapabilityPointers @ 0x1400914E0 (PciSaveCapabilityPointers.c)
 *     PciScanBusCompletion @ 0x140093B54 (PciScanBusCompletion.c)
 *     PciProcessInitialConfig @ 0x14009867C (PciProcessInitialConfig.c)
 *     PciIsFunctionLevelResetSupported @ 0x14009B3BC (PciIsFunctionLevelResetSupported.c)
 *     PciProcessInterruptDescriptor @ 0x14009C810 (PciProcessInterruptDescriptor.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1400A5158 (PciGetDeviceSupportedLinkSubState.c)
 *     PciDeviceHasBootConfiguration @ 0x1400A5D64 (PciDeviceHasBootConfiguration.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1400A6AA0 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 *     PciValidateMsiXMemorySpaceStructures @ 0x1400A7BFC (PciValidateMsiXMemorySpaceStructures.c)
 *     PciCfgCaptureMsiCapabilitySize @ 0x1400A91D0 (PciCfgCaptureMsiCapabilitySize.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1400A9DD0 (ExpressInitializeNewCompatibilityPort.c)
 *     ExpressProcessPortRegisters @ 0x1400AA2C8 (ExpressProcessPortRegisters.c)
 *     PciBuildCurrentResourceList @ 0x1400AB004 (PciBuildCurrentResourceList.c)
 *     PciResizableBarInitialize @ 0x1400AB6D8 (PciResizableBarInitialize.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciReadDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v4; // esi
  size_t v5; // rbp
  unsigned int v6; // edi
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // r14
  unsigned int v12; // r9d
  __int64 v13; // rdi
  void *v14; // r11
  __int64 InterruptTimePrecise; // rax
  unsigned int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // r8d
  __int64 result; // rax
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rbx
  KIRQL v25; // r14
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // edx
  int v29; // [rsp+60h] [rbp-68h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentThreadId; // [rsp+78h] [rbp-50h]
  _QWORD v32[9]; // [rsp+80h] [rbp-48h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+8h]
  KIRQL v36; // [rsp+E8h] [rbp+20h]
  unsigned int v37; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v9 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    v32[0] = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v36 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v12 = *(_DWORD *)(v11 + 36);
      v29 = v12;
      if ( v12
        && (v9 = (v12 - 1) % PciCfgAccessLogSize, v13 = *(_QWORD *)(v11 + 56) + 48LL * v9, (*(_BYTE *)v13 & 3) == 3)
        && *(_WORD *)(v13 + 4) == CurrentProcessorNumber )
      {
        v14 = retaddr;
        if ( *(_WORD *)(v13 + 6) == CurrentProcessId
          && *(_WORD *)(v13 + 8) == CurrentThreadId
          && *(void **)(v13 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(v32);
          ++*(_DWORD *)(v13 + 20);
          *(_QWORD *)(v13 + 32) = InterruptTimePrecise;
          LODWORD(InterruptTimePrecise) = *(_DWORD *)(v11 + 36) - 1;
          *(_WORD *)(v13 + 12) = v5;
          v29 = InterruptTimePrecise;
          *(_WORD *)(v13 + 10) = a3;
LABEL_12:
          *(_DWORD *)v13 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
          KeLowerIrql(v36);
          v10 = v29;
          v6 = a3;
          goto LABEL_13;
        }
      }
      else
      {
        v14 = retaddr;
      }
      v16 = v12 % PciCfgAccessLogSize;
      *(_DWORD *)(v11 + 36) = v12 + 1;
      v9 = v16;
      v13 = *(_QWORD *)(v11 + 56) + 48LL * v16;
      *(_WORD *)(v13 + 10) = a3;
      *(_WORD *)(v13 + 6) = CurrentProcessId;
      *(_WORD *)(v13 + 8) = CurrentThreadId;
      *(_DWORD *)v13 = 3;
      *(_WORD *)(v13 + 12) = v5;
      *(_QWORD *)(v13 + 40) = v14;
      *(_WORD *)(v13 + 4) = CurrentProcessorNumber;
      v17 = KeQueryInterruptTimePrecise(v32);
      *(_QWORD *)(v13 + 24) = v17;
      *(_QWORD *)(v13 + 32) = v17;
      *(_DWORD *)(v13 + 20) = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v18 = 4096;
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
    v18 = 256;
  if ( v6 + (unsigned int)v5 > v18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v28 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v28) = 2;
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v28,
        7,
        12,
        (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        v6,
        v5,
        v18);
    }
    return (__int64)memset(a2, 255, v5);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               a2,
               v6,
               v5);
    v37 = result;
    if ( v9 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v20 = 4LL;
        if ( (unsigned int)v5 < 4 )
          v20 = (unsigned int)v5;
        v21 = 0;
        do
        {
          v22 = *a2++;
          v23 = v22 << v21;
          v21 += 8;
          v4 |= v23;
          --v20;
        }
        while ( v20 );
      }
      v24 = *(_QWORD *)(a1 + 80);
      v25 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v24 + 8));
      if ( *(_DWORD *)(v24 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
      {
        v26 = *(_QWORD *)(v24 + 56);
        v27 = 48LL * v9;
        *(_DWORD *)(v27 + v26) |= 4u;
        *(_DWORD *)(v27 + v26 + 16) = v4;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v24 + 8));
      KeLowerIrql(v25);
      result = v37;
      v6 = a3;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 1uLL);
  }
  return result;
}
