/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4
 * Callers:
 *     PciBus_S0D0 @ 0x140011640 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x140012140 (PciBus_StirringD0.c)
 *     PciBusPowerUpCompletion @ 0x140016A80 (PciBusPowerUpCompletion.c)
 *     ExpressBridgePowerUp @ 0x140016BD4 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x14000F0C4 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x14000F904 (ExpressBridgeEnablePcInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x14001EC3C (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // di

  if ( (*(_BYTE *)(a1 + 2568)
     || WPP_MAIN_CB.DeviceLock.Header.LockNV
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
     && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || SLOBYTE(WPP_MAIN_CB.Dpc.DeferredContext) < 0))
    && *(_BYTE *)(a1 + 2632) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0)
      && WPP_MAIN_CB.DeviceLock.Header.LockNV
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
      && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || SLOBYTE(WPP_MAIN_CB.Dpc.DeferredContext) < 0)
      && (*(_DWORD *)(a1 + 2584) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 2584) |= 8u;
    }
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0)
      && *(_BYTE *)(a1 + 2568)
      && (*(_DWORD *)(a1 + 2584) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 2568) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), 1u);
      *(_DWORD *)(a1 + 2584) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2592), v2);
  }
}
