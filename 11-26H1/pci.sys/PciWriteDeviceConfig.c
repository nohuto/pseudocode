/*
 * XREFs of PciWriteDeviceConfig
 * Callers:
 *     ExpressApplyHPXSettings
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeProcessMaxPayloadSize
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressDisablePri
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain
 *     ExpressEnablePri
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     ExpressPcClearInterruptStatus
 *     ExpressPcClearTriggerStatus
 *     ExpressPortObffDisable
 *     ExpressPortObffEnable
 *     ExpressProcessAerCapability
 *     ExpressProcessSriovCapability
 *     ExpressRestorePortRegisters
 *     ExpressRestoreTphRequesterCapability
 *     ExpressSetAtsControl
 *     ExpressSetPasidControl
 *     ExpressSetPriControl
 *     PciAccessRom
 *     PciAdjustPmeEnable
 *     PciApplyDeviceSpecificHacks
 *     PciBridgeInterface_AriForwardingEnable
 *     PciBridgeInterface_ControlErrorReporting
 *     PciBridgeInterface_ObffControl
 *     PciBridgeInterface_SetLtrEnable
 *     PciBridgeRestoreAriForwarding
 *     PciClearAerStatus
 *     PciConfigureBusNumbers
 *     PciConfigureIdeController
 *     PciConnectDevice
 *     PciControlAer
 *     PciCtrlHandleConfigSpaceAccess
 *     PciDebugDevicePowerCallback
 *     PciDeviceDisableAtomics
 *     PciDeviceEnableAtomics
 *     PciDisableSriovDecodes
 *     PciDoeDiscovery
 *     PciDoeProcessDoeRequest
 *     PciDoeProcessDoeResponse
 *     PciDoeResetInstance
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEnablePme
 *     PciEnableSriovDecodes
 *     PciExtendBusNumberRange
 *     PciFpbPdopUpdateHardware
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoWriteCapabilityByOffset
 *     PciFpgaControlInterface_ControlErrorReporting
 *     PciFunctionLevelDeviceReset
 *     PciIdePostTdispDeviceConnect
 *     PciIdePrepareTdispDeviceConnect
 *     PciIdeRemoveDevice
 *     PciMaskMsiXInterrupt
 *     PciNativeIdeInterface_InterruptControl
 *     PciNpemControlReadModifyWriteSync
 *     PcipIdeUpdateRootPort
 *     PciPmeInterface_UpdateEnable
 *     PciPowerDownDevice
 *     PciPowerDownDeviceByPolicy
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessNewDevice
 *     PciProcessPowerCapability
 *     PciProgramHtMsiMapCapability
 *     PciProgramInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciReconnectDevice
 *     PciResetBridge
 *     PciResizableBarSetSize
 *     PciRestoreDeviceRegisters
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBusCompletion
 *     PciSetDeviceAcsScenarios
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 *     PciSetResourcesForVfs
 *     PciType0_SetResources
 *     PciType1_SetResources
 *     PciType2_SetResources
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DDDDDD
 */

int __fastcall PciWriteDeviceConfig(__int64 a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int8 *v5; // r15
  ULONG_PTR v6; // r14
  __int64 v8; // rbp
  unsigned int v9; // r8d
  __int64 v10; // rdi
  ULONG64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  _UNKNOWN **v14; // rax
  unsigned int v15; // eax
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  unsigned __int16 CurrentProcessId; // [rsp+60h] [rbp-68h]
  unsigned __int64 QpcTimeStamp; // [rsp+68h] [rbp-60h] BYREF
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
    {
      v15 = a4;
    }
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
  QpcTimeStamp = 0LL;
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
      v11 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
      v11 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
  {
    v13 = 256;
  }
  if ( (unsigned int)v6 + a4 > v13 )
  {
    v14 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LODWORD(v14) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                         2u,
                         7u,
                         0x10u,
                         (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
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
    LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 32),
                     *(unsigned int *)(a1 + 36),
                     v5,
                     v6,
                     a4);
    if ( (_DWORD)v14 != a4 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 0LL);
    }
  }
  return (int)v14;
}
