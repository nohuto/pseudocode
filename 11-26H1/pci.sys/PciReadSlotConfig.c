/*
 * XREFs of PciReadSlotConfig
 * Callers:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeDisableBandwidthInterrupts
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeEnableDisableControllerInterrupts
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeExecuteHotPlugCommands
 *     ExpressBridgeExecuteHotPlugCommandsWorker
 *     ExpressBridgeGetDevicePresenceState
 *     ExpressBridgeGetLatchState
 *     ExpressBridgeGetLinkState
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent
 *     ExpressBridgePowerDown
 *     ExpressBridgePowerUp
 *     ExpressBridgeProcessMaxPayloadSize
 *     ExpressBridgeProcessNewHotPlugController
 *     ExpressBridgeSaveLinkControlRegisters
 *     ExpressBridgeSetInitialSlotState
 *     ExpressBridgeSetTargetLinkSpeed
 *     ExpressBridgeStallForLinkRetrain
 *     ExpressBridgeStart
 *     ExpressBridgeStop
 *     ExpressBridgeTriggerLinkRetrain
 *     ExpressBridgeWaitOnLinkRetrain
 *     ExpressCheckDeviceOnRootPort
 *     ExpressPcIsDevicePresentInSlot
 *     ExpressProcessNewDownstreamSwitchPortBridge
 *     ExpressProcessNewRootPortBridge
 *     ExpressProcessNewVirtualBridge
 *     ExpressRootPortEnableCrsSoftwareVisibility
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     ExpressRootPortMessageRoutine
 *     ExpressRootPortPmeInterruptRoutine
 *     ExpressRootPortUpdateMaxPayloadSize
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciBusAttemptPowerResetChildDevice
 *     PciBusGetSecondaryInterface
 *     PciBusWaitForDataLinkSettle
 *     PciCheckDevicePathBusMasterEnabled
 *     PciClearAerRootErrorStatus
 *     PciEnableDisableLink
 *     PciFixupBridgeBusNumbers
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciIsDevicePresent
 *     PciLinkConfigComputeLinkSpeed
 *     PciLinkConfigInterfaceGetLinkInformation
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth
 *     PciProcessNewBridgedBus
 *     PciReadSlotIdData
 *     PciRpRcecInitAerAndWheaSupport
 *     PciRpRcecPreProcessAerInterrupt
 *     PciSetBusDisabledByConsoleLock
 *     PciSetDeviceAcsScenarios
 *     PciWaitOnDeviceCrs
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int Size)
{
  int v5; // ebp
  ULONG_PTR v6; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rsi
  char v11; // r15
  int v12; // edi
  KIRQL v13; // r13
  __int64 i; // rcx
  KIRQL v15; // r12
  unsigned int v16; // r8d
  __int64 v17; // rdi
  ULONG64 v18; // rax
  ULONG64 v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r15d
  int v23; // edi
  KIRQL v24; // r14
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  int v30; // [rsp+40h] [rbp-68h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+44h] [rbp-64h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-58h]
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-50h] BYREF
  __int64 v35; // [rsp+60h] [rbp-48h]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = 0;
  v6 = a2;
  v8 = a1;
  v30 = 0;
  v9 = -1;
  v10 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = 0;
    v12 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 324))));
    v13 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    for ( i = PciCfgAccessLogListHead; (__int64 *)i != &PciCfgAccessLogListHead; i = *(_QWORD *)i )
    {
      v10 = i - 16;
      if ( *(_DWORD *)(i + 16) == v12 )
      {
        v11 = 1;
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v13);
    QpcTimeStamp = 0LL;
    if ( !v11 )
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v15 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
      v16 = *(_DWORD *)(v10 + 36);
      v30 = v16;
      if ( v16
        && (v35 = (v16 - 1) % PciCfgAccessLogSize, v17 = *(_QWORD *)(v10 + 56) + 48 * v35, (*(_BYTE *)v17 & 3) == 3)
        && *(_DWORD *)(v17 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v17 + 8) == CurrentThreadId
        && *(void **)(v17 + 40) == retaddr )
      {
        v18 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v17 + 20);
        *(_QWORD *)(v17 + 32) = v18;
        v30 = *(_DWORD *)(v10 + 36) - 1;
        *(_WORD *)(v17 + 10) = a4;
        *(_WORD *)(v17 + 12) = Size;
      }
      else
      {
        LODWORD(v35) = v16 % PciCfgAccessLogSize;
        v17 = *(_QWORD *)(v10 + 56) + 48LL * (v16 % PciCfgAccessLogSize);
        *(_DWORD *)(v10 + 36) = v16 + 1;
        *(_WORD *)(v17 + 10) = a4;
        *(_WORD *)(v17 + 12) = Size;
        *(_DWORD *)v17 = 3;
        *(_QWORD *)(v17 + 40) = retaddr;
        *(_WORD *)(v17 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v17 + 6) = CurrentProcessId;
        *(_WORD *)(v17 + 8) = CurrentThreadId;
        v19 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_QWORD *)(v17 + 24) = v19;
        *(_QWORD *)(v17 + 32) = v19;
        *(_DWORD *)(v17 + 20) = 1;
      }
      *(_DWORD *)v17 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
      KeLowerIrql(v15);
      v9 = v35;
    }
    v8 = a1;
  }
  v20 = 4096;
  if ( (*(_BYTE *)(v8 + 1112) & 0x10) == 0 )
  {
    v20 = 256;
  }
  if ( a4 + Size > v20 )
  {
    memset(a3, 255, Size);
  }
  else
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 32LL) + 8LL),
            *(unsigned int *)(v8 + 324),
            (unsigned int)v6,
            a3,
            a4,
            Size);
    v22 = v21;
    if ( v10 && v9 != -1 )
    {
      if ( a3 && v21 )
      {
        v23 = 0;
        if ( v21 >= 4 )
        {
          v21 = 4;
        }
        v27 = v21;
        do
        {
          v28 = *a3++;
          v29 = v5;
          v5 += 8;
          v23 |= v28 << v29;
          --v27;
        }
        while ( v27 );
      }
      else
      {
        v23 = 0;
      }
      v24 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
      if ( *(_DWORD *)(v10 + 36) - v30 <= (unsigned int)PciCfgAccessLogSize )
      {
        v25 = *(_QWORD *)(v10 + 56);
        v26 = 48LL * v9;
        *(_DWORD *)(v26 + v25) |= 4u;
        *(_DWORD *)(v26 + v25 + 16) = v23;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
      KeLowerIrql(v24);
      v8 = a1;
    }
    if ( v22 != Size )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 324), v6, a4, 1uLL);
    }
  }
}
