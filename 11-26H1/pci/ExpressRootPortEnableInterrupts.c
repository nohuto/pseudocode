/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x14000FC60
 * Callers:
 *     ExpressBridgePowerUp @ 0x140016BD4 (ExpressBridgePowerUp.c)
 *     PciBus_RootPortAttention @ 0x1400374F0 (PciBus_RootPortAttention.c)
 *     ExpressBridgeStart @ 0x14007D978 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1400099A8 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x14000F0C4 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x14000F904 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x14000FE28 (ExpressRootPortEnableAerInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x14001EC3C (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  __int64 v4; // rdx

  if ( *(_BYTE *)(a1 + 2632) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 2592);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
    if ( *(_WORD *)(a1 + 82)
      && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0) )
    {
      ExpressRootPortEnableAerInterrupt(a1);
      *(_DWORD *)(a1 + 2584) |= 4u;
      if ( WPP_MAIN_CB.DeviceLock.Header.LockNV )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0LL
           || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
          && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 0x80u) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0LL
           || SLOBYTE(WPP_MAIN_CB.Dpc.DeferredContext) < 0) )
        {
          ExpressBridgeEnablePcInterrupt(a1);
          *(_DWORD *)(a1 + 2584) |= 8u;
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 4) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0 )
    {
      ExpressRootPortEnablePmeInterrupt(a1);
    }
    *(_DWORD *)(a1 + 2584) |= 1u;
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 2568) )
      {
        if ( (*(_DWORD *)(a1 + 2584) & 2) == 0 )
        {
          ExpressBridgeClearSpuriousHotPlugStatus(a1);
          LOBYTE(v4) = 1;
          PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), v4);
          *(_DWORD *)(a1 + 2584) |= 2u;
          ExpressBridgeProcessAsyncHotPlugEvents(a1);
        }
      }
    }
    KeReleaseSpinLock(v2, v3);
  }
}
