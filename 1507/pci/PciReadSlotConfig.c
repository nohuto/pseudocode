/*
 * XREFs of PciReadSlotConfig @ 0x1C0004F70
 * Callers:
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0004ED0 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C00056FC (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0005924 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0005990 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0005A50 (ExpressBridgeExecuteHotPlugCommands.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000CC78 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000CCEC (PciBridgeDeassertSecondaryReset.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000E62C (PciBus_RetireChildPowerIrps.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0012610 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0012820 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C0012870 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C00128C0 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C0012928 (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C00129E4 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0012E04 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0016148 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0016B28 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C002E700 (PciDeviceAssembleCustomProperties.c)
 *     PciFixupBridgeBusNumbers @ 0x1C00349E4 (PciFixupBridgeBusNumbers.c)
 *     PciBusGetSecondaryInterface @ 0x1C00354B0 (PciBusGetSecondaryInterface.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0035560 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0035870 (PciProcessNewBridgedBus.c)
 *     PciDevice_QueryCapabilities @ 0x1C0035E80 (PciDevice_QueryCapabilities.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003628C (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeStart @ 0x1C00365F4 (ExpressBridgeStart.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00369AC (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C0036E58 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0036F00 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0037094 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C003AE44 (ExpressCheckAcsHierarchyCompatibility.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003CEE8 (ExpressCheckDeviceOnRootPort.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0047F6C (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStop @ 0x1C0049048 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0049120 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C00493BC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004C54C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

void *__fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v6; // rsi
  unsigned int v7; // r10d
  void *result; // rax

  v6 = a4;
  v7 = 256;
  if ( (*(_DWORD *)(a1 + 608) & 0x10) != 0 )
    v7 = 4096;
  if ( a4 + Size > v7 )
    return memset(a3, 255, Size);
  result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 244),
                     a2,
                     a3,
                     a4,
                     Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), a2, v6, 1uLL);
  return result;
}
