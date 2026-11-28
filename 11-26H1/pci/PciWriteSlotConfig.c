/*
 * XREFs of PciWriteSlotConfig @ 0x140007A14
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x140007934 (ExpressBridgeRetrainLink.c)
 *     ExpressRootPortAckPmeEvent @ 0x140007D10 (ExpressRootPortAckPmeEvent.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140009548 (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1400099A8 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x14000E5BC (ExpressBridgeDisablePcInterrupt.c)
 *     PciClearAerRootErrorStatus @ 0x14000EDB4 (PciClearAerRootErrorStatus.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x14000F0C4 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x14000F560 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeDisableBandwidthInterrupts @ 0x14000F83C (ExpressBridgeDisableBandwidthInterrupts.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x14000F904 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x14000FE28 (ExpressRootPortEnableAerInterrupt.c)
 *     ExpressRootPortDisableInterrupts @ 0x14000FE70 (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgePowerUp @ 0x140016BD4 (ExpressBridgePowerUp.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x14001A424 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x14001A8D8 (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x14001C4DC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x14001DC60 (ExpressBridgeExecuteHotPlugCommands.c)
 *     PciBridgeAssertSecondaryReset @ 0x140021014 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x140021098 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x140021390 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     PciEnableDisableLink @ 0x14002A0E8 (PciEnableDisableLink.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1400324E0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 *     PciFpgaControlInterface_ControlLink @ 0x140033D20 (PciFpgaControlInterface_ControlLink.c)
 *     PciRcecDisableInterrupts @ 0x140039BE4 (PciRcecDisableInterrupts.c)
 *     PciRcecEnableInterrupts @ 0x140039CE4 (PciRcecEnableInterrupts.c)
 *     PciRpDelayHandleAerInterrupt @ 0x14003D2A4 (PciRpDelayHandleAerInterrupt.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 *     PciPtmControlInterface_Disable @ 0x140087C20 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140087DE0 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x14008A480 (PciSetDeviceAcsScenarios.c)
 *     PciFixupBridgeBusNumbers @ 0x1400940C0 (PciFixupBridgeBusNumbers.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1400AA180 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1400AAF64 (PciSetBusDisabledByConsoleLock.c)
 * Callees:
 *     PciFindCfgAccessLog @ 0x140007D60 (PciFindCfgAccessLog.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciWriteSlotConfig(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int NewIrql)
{
  unsigned __int8 *v5; // rdi
  ULONG_PTR v6; // r15
  ULONG_PTR v7; // rbx
  __int64 CfgAccessLog; // r12
  unsigned int v11; // ecx
  int v12; // r14d
  int v13; // edx
  __int64 v14; // r9
  unsigned __int8 *v15; // r8
  int v16; // eax
  unsigned int v17; // r9d
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdi
  void *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned int v24; // edx
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 result; // rax
  unsigned __int16 CurrentProcessId; // [rsp+40h] [rbp-58h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-40h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int16 CurrentProcessorNumber; // [rsp+A8h] [rbp+10h]
  KIRQL NewIrqla; // [rsp+C0h] [rbp+28h]

  v5 = a3;
  v6 = a4;
  v7 = a2;
  CfgAccessLog = PciFindCfgAccessLog(
                   (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8),
                   (unsigned __int8)*(_DWORD *)(a1 + 324),
                   a2 & 0x1F,
                   (unsigned __int8)a2 >> 5);
  if ( v5 && NewIrql )
  {
    v11 = 4;
    if ( NewIrql < 4 )
      v11 = NewIrql;
    v12 = 0;
    v13 = 0;
    v14 = v11;
    v15 = v5;
    do
    {
      v16 = *v15 << v13;
      v13 += 8;
      v12 |= v16;
      ++v15;
      --v14;
    }
    while ( v14 );
  }
  else
  {
    v12 = 0;
  }
  v30 = 0LL;
  if ( CfgAccessLog )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    NewIrqla = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(CfgAccessLog + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(CfgAccessLog + 8));
    v17 = *(_DWORD *)(CfgAccessLog + 36);
    if ( v17
      && (v18 = *(_QWORD *)(CfgAccessLog + 56),
          v19 = (v17 - 1) % PciCfgAccessLogSize,
          v20 = 48 * v19,
          (*(_DWORD *)(48LL * (unsigned int)v19 + v18) & 3) == 2)
      && *(_WORD *)(v20 + v18 + 4) == CurrentProcessorNumber )
    {
      v21 = retaddr;
      if ( *(_WORD *)(v20 + v18 + 6) == CurrentProcessId
        && *(_WORD *)(v20 + v18 + 8) == CurrentThreadId
        && *(void **)(v20 + v18 + 40) == retaddr )
      {
        v22 = KeQueryInterruptTimePrecise(&v30);
        ++*(_DWORD *)(v20 + v18 + 20);
        *(_DWORD *)(v20 + v18) |= 4u;
        *(_QWORD *)(v20 + v18 + 32) = v22;
        *(_WORD *)(v20 + v18 + 10) = v6;
        *(_WORD *)(v20 + v18 + 12) = NewIrql;
        *(_DWORD *)(v20 + v18 + 16) = v12;
LABEL_19:
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        KeLowerIrql(NewIrqla);
        v5 = a3;
        goto LABEL_20;
      }
    }
    else
    {
      v21 = retaddr;
    }
    v23 = *(_QWORD *)(CfgAccessLog + 56);
    v24 = v17 % PciCfgAccessLogSize;
    *(_DWORD *)(CfgAccessLog + 36) = v17 + 1;
    v25 = 48LL * v24;
    *(_DWORD *)(v25 + v23) = 2;
    *(_WORD *)(v25 + v23 + 10) = v6;
    *(_WORD *)(v25 + v23 + 12) = NewIrql;
    *(_QWORD *)(v25 + v23 + 40) = v21;
    *(_WORD *)(v25 + v23 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v25 + v23 + 6) = CurrentProcessId;
    *(_WORD *)(v25 + v23 + 8) = CurrentThreadId;
    v26 = KeQueryInterruptTimePrecise(&v30);
    *(_DWORD *)(v25 + v23) |= 4u;
    *(_QWORD *)(v25 + v23 + 24) = v26;
    *(_QWORD *)(v25 + v23 + 32) = v26;
    *(_DWORD *)(v25 + v23 + 20) = 1;
    *(_DWORD *)(v25 + v23 + 16) = v12;
    goto LABEL_19;
  }
LABEL_20:
  result = (unsigned int)v6 + NewIrql;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 1112) & 0x10) != 0 ? 4096 : 256) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 324),
               (unsigned int)v7,
               v5,
               v6,
               NewIrql);
    if ( (_DWORD)result != NewIrql )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 324), v7, v6, 0LL);
  }
  return result;
}
