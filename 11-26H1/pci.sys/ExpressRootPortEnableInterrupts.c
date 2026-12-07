/*
 * XREFs of ExpressRootPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     PciBus_RootPortAttention
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     ExpressRootPortEnableAerInterrupt
 *     ExpressRootPortEnablePmeInterrupt
 *     PciEnableDisableHotPlugInterrupts
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 2632) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 2592);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
    if ( *(_WORD *)(a1 + 82)
      && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0LL
       || (TestOscOverride[0] & 8) != 0) )
    {
      ExpressRootPortEnableAerInterrupt(a1);
      *(_DWORD *)(a1 + 2584) |= 4u;
      if ( PcieDpcEnabled )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0LL
           || (TestOscOverride[0] & 8) != 0)
          && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 0x80u) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0LL
           || TestOscOverride[0] < 0) )
        {
          ExpressBridgeEnablePcInterrupt(a1);
          *(_DWORD *)(a1 + 2584) |= 8u;
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 4) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (TestOscOverride[0] & 4) != 0 )
    {
      ExpressRootPortEnablePmeInterrupt(a1);
    }
    *(_DWORD *)(a1 + 2584) |= 1u;
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 1) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (TestOscOverride[0] & 1) != 0 )
    {
      if ( *(_BYTE *)(a1 + 2568) )
      {
        if ( (*(_DWORD *)(a1 + 2584) & 2) == 0 )
        {
          ExpressBridgeClearSpuriousHotPlugStatus(a1);
          PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), 1u);
          *(_DWORD *)(a1 + 2584) |= 2u;
          ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
        }
      }
    }
    KeReleaseSpinLock(v2, v3);
  }
}
