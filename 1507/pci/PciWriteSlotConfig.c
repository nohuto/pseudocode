/*
 * XREFs of PciWriteSlotConfig @ 0x1C00051B0
 * Callers:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0005074 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeRetrainLink @ 0x1C00050B0 (ExpressBridgeRetrainLink.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0005230 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00052D4 (ExpressRootPortDisableInterrupts.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00055A8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C00056FC (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0005924 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0005990 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0005A50 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C000C82C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C000C9EC (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000CC78 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000CCEC (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0012610 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C00129E4 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0012DC4 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0016148 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C00165C0 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciFixupBridgeBusNumbers @ 0x1C00349E4 (PciFixupBridgeBusNumbers.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003628C (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C00365F4 (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0037094 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0047F6C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C00493BC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004C54C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  ULONG_PTR v7; // rsi
  unsigned int v8; // ecx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 608);
  v7 = a4;
  v8 = 256;
  if ( (v5 & 0x10) != 0 )
    v8 = 4096;
  result = a4 + a5;
  if ( (unsigned int)result <= v8 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                           + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 244),
               a2,
               a3,
               a4,
               a5);
    if ( (_DWORD)result != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), a2, v7, 0LL);
  }
  return result;
}
