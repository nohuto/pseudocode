/*
 * XREFs of PciWriteSlotConfig
 * Callers:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeDisableBandwidthInterrupts
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressBridgeEnableDisableControllerInterrupts
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeExecuteHotPlugCommands
 *     ExpressBridgeExecuteHotPlugCommandsWorker
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressBridgePowerUp
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressBridgeRetrainLink
 *     ExpressBridgeSetTargetLinkSpeed
 *     ExpressBridgeStart
 *     ExpressBridgeTriggerLinkRetrain
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortDisablePmeInterrupt
 *     ExpressRootPortEnableAerInterrupt
 *     ExpressRootPortEnablePmeInterrupt
 *     ExpressRootPortUpdateMaxPayloadSize
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciBusAttemptPowerResetChildDevice
 *     PciClearAerRootErrorStatus
 *     PciEnableDisableLink
 *     PciFixupBridgeBusNumbers
 *     PciFpgaControlInterface_ControlLink
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciRcecDisableInterrupts
 *     PciRcecEnableInterrupts
 *     PciRpDelayHandleAerInterrupt
 *     PciSetBusDisabledByConsoleLock
 *     PciSetDeviceAcsScenarios
 * Callees:
 *     _guard_dispatch_icall
 *     PciFindCfgAccessLog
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
  ULONG64 v22; // rax
  __int64 v23; // rdi
  unsigned int v24; // edx
  __int64 v25; // rsi
  ULONG64 v26; // rax
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-78h]
  unsigned __int16 CurrentProcessId; // [rsp+40h] [rbp-58h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-40h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int16 CurrentProcessorNumber; // [rsp+A8h] [rbp+10h]
  KIRQL NewIrqla; // [rsp+C0h] [rbp+28h]

  v5 = a3;
  v6 = a4;
  v7 = a2;
  CfgAccessLog = PciFindCfgAccessLog(
                   (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8),
                   *(_DWORD *)(a1 + 324),
                   a2 & 0x1F,
                   (unsigned __int8)a2 >> 5,
                   BugCheckParameter4);
  if ( v5 && NewIrql )
  {
    v11 = 4;
    if ( NewIrql < 4 )
    {
      v11 = NewIrql;
    }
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
  QpcTimeStamp = 0LL;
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
        v22 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
    v26 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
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
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 324), v7, v6, 0LL);
    }
  }
  return result;
}
