/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     PciBus_S0D0
 *     PciBus_StirringD0
 *     PciBusPowerUpCompletion
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     PciEnableDisableHotPlugInterrupts
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // di

  if ( (*(_BYTE *)(a1 + 2568)
     || PcieDpcEnabled
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (TestOscOverride[0] & 8) != 0)
     && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || TestOscOverride[0] < 0))
    && *(_BYTE *)(a1 + 2632) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 1) != 0)
      && PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 8) != 0)
      && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || TestOscOverride[0] < 0)
      && (*(_DWORD *)(a1 + 2584) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 2584) |= 8u;
    }
    if ( ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 1) != 0)
      && *(_BYTE *)(a1 + 2568)
      && (*(_DWORD *)(a1 + 2584) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 2568) )
      {
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), 1u);
      }
      *(_DWORD *)(a1 + 2584) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2592), v2);
  }
}
