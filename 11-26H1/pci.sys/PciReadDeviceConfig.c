/*
 * XREFs of PciReadDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeClearDpcStaleTriggerStatus
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressCheckDeviceOnRootPort
 *     ExpressCheckForPendingTransactions
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressCompatibilitySaveExtendedCapabilities
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressEnablePri
 *     ExpressEnableSvm
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressPcProcessWorkQueueItem
 *     ExpressPcWaitForRootPort
 *     ExpressProcessAerCapability
 *     ExpressProcessAriCapability
 *     ExpressProcessDvsecCapability
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessNewPort
 *     ExpressProcessPortRegisters
 *     ExpressProcessSriovCapability
 *     ExpressQueryAts
 *     ExpressQueryPasid
 *     ExpressQueryPri
 *     ExpressReadEnabledSvmCapabilities
 *     ExpressRestorePortRegisters
 *     ExpressSaveExtendedPortCapabilityPointers
 *     ExpressSaveLtrCapability
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     ExpressSaveTphStEntries
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciAgpTargetInterface_Constructor
 *     PciApplyDeviceSpecificHacks
 *     PciApplyInitialHacks
 *     PciAssignSlotResources
 *     PciAtsInterface_Constructor
 *     PciAtsInterface_SetAts
 *     PciBridgeInterface_Constructor
 *     PciBridgeOnVGAPath
 *     PciBuildCurrentResourceList
 *     PciBus_ConventionalWakeTriggered
 *     PciCfgCaptureHtCapabilitySize
 *     PciCfgCaptureMsiCapabilitySize
 *     PciCfgCaptureTphCapabilitySize
 *     PciCfgCaptureVcCapabilitySize
 *     PciCheckDevicePathBusMasterEnabled
 *     PciCollectAerErrorInfo
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciControlAer
 *     PciCtrlHandleConfigSpaceAccess
 *     PciCxlGetDvsec0
 *     PciCxlGetRegisterLocatorDvsec
 *     PciCxlMapComponentRegisters
 *     PciDebugDevicePowerCallback
 *     PciDevice_Stop
 *     PciDevice_WaitWake
 *     PciDevice_WakeTriggered
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDeviceHasBootConfiguration
 *     PciDisableInterrupts
 *     PciDisableSriovDecodes
 *     PciDisconnectDevice
 *     PciDoeDiscovery
 *     PciDoeProcessDoeRequest
 *     PciDoeProcessDoeResponse
 *     PciDoeResetInstance
 *     PciDoeWaitForInstanceReady
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEnablePme
 *     PciEnableSriovDecodes
 *     PciEtwLogDeviceAcsCapability
 *     PciEtwLogDeviceAerCapabilityCommon
 *     PciEtwLogDeviceConfigSpaceHeader
 *     PciEtwLogDeviceDpcCapabilityCommon
 *     PciEtwLogDeviceExpressCapability
 *     PciEtwLogDeviceSriovCapability
 *     PciFpbPdoInitializeNode
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoReadCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetResourcesForVfs
 *     PciGetSaveRestoreData
 *     PciGetVcResourceControlRegisters
 *     PciIdeInitCapability
 *     PciIdePostTdispDeviceConnect
 *     PciIdePrepareTdispDeviceConnect
 *     PciIdeRemoveDevice
 *     PciInitWheaErrorPacket
 *     PciIsFunctionLevelResetSupported
 *     PciIsNonHotplugBridgeWithNoChildren
 *     PciIsSecondaryBusResetSupported
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlInit
 *     PciNpemControlInterface_QueryNpemControl
 *     PciNpemControlReadModifyWriteSync
 *     PcipIdeUpdateRootPort
 *     PciPmeInterface_GetInformation
 *     PciPmeInterface_UpdateEnable
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciRcecInterface_Constructor
 *     PciResetBridge
 *     PciResizableBarInitialize
 *     PciResizableBarSetSize
 *     PciRestoreDeviceRegisters
 *     PciRpRcecCollectCapabilityStructure
 *     PciRpRcecCollectFlexBusDvsec
 *     PciSaveCapabilityPointers
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciType0_GetResources
 *     PciType1_GetResources
 *     PciType2_GetResources
 *     PciUpdateSaveRestoreData
 *     PciValidateMsiXMemorySpaceStructures
 *     PciVerifierEnsureTreeConsistancy
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_DDDDDD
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
  ULONG64 InterruptTimePrecise; // rax
  unsigned int v16; // edx
  ULONG64 v17; // rax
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
  int v28; // [rsp+60h] [rbp-68h]
  unsigned __int16 CurrentProcessId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentThreadId; // [rsp+78h] [rbp-50h]
  unsigned __int64 QpcTimeStamp[9]; // [rsp+80h] [rbp-48h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  __int16 CurrentProcessorNumber; // [rsp+D0h] [rbp+8h]
  KIRQL v35; // [rsp+E8h] [rbp+20h]
  unsigned int v36; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v9 = -1;
  v10 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 80);
    QpcTimeStamp[0] = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v35 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v12 = *(_DWORD *)(v11 + 36);
      v28 = v12;
      if ( v12
        && (v9 = (v12 - 1) % PciCfgAccessLogSize, v13 = *(_QWORD *)(v11 + 56) + 48LL * v9, (*(_BYTE *)v13 & 3) == 3)
        && *(_WORD *)(v13 + 4) == CurrentProcessorNumber )
      {
        v14 = retaddr;
        if ( *(_WORD *)(v13 + 6) == CurrentProcessId
          && *(_WORD *)(v13 + 8) == CurrentThreadId
          && *(void **)(v13 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
          ++*(_DWORD *)(v13 + 20);
          *(_QWORD *)(v13 + 32) = InterruptTimePrecise;
          LODWORD(InterruptTimePrecise) = *(_DWORD *)(v11 + 36) - 1;
          *(_WORD *)(v13 + 12) = v5;
          v28 = InterruptTimePrecise;
          *(_WORD *)(v13 + 10) = a3;
LABEL_12:
          *(_DWORD *)v13 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
          KeLowerIrql(v35);
          v10 = v28;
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
      v17 = KeQueryInterruptTimePrecise(QpcTimeStamp);
      *(_QWORD *)(v13 + 24) = v17;
      *(_QWORD *)(v13 + 32) = v17;
      *(_DWORD *)(v13 + 20) = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v18 = 4096;
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
  {
    v18 = 256;
  }
  if ( v6 + (unsigned int)v5 > v18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        7u,
        0xCu,
        (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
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
    v36 = result;
    if ( v9 != -1 )
    {
      if ( a2 && (_DWORD)v5 )
      {
        v20 = 4LL;
        if ( (unsigned int)v5 < 4 )
        {
          v20 = (unsigned int)v5;
        }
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
      result = v36;
      v6 = a3;
    }
    if ( (_DWORD)result != (_DWORD)v5 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 1uLL);
    }
  }
  return result;
}
