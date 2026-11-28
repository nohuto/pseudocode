/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x14000FE70
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x14000E5BC (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeDisableBandwidthInterrupts @ 0x14000F83C (ExpressBridgeDisableBandwidthInterrupts.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x14001A8D8 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // bp
  unsigned int *v4; // rdx
  int v5; // r9d
  int v6; // ecx
  bool v7; // di

  v1 = (KSPIN_LOCK *)(a1 + 2592);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
  if ( *(_WORD *)(a1 + 82)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0) )
  {
    *(_DWORD *)(a1 + 2584) &= ~4u;
    v4 = *(unsigned int **)(a1 + 8);
    v5 = *(unsigned __int16 *)(a1 + 82);
    *(_DWORD *)(a1 + 3064) = 0;
    PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 136LL), v4[2], (unsigned __int8 *)(a1 + 3064), v5 + 44, 4u);
    if ( WPP_MAIN_CB.DeviceLock.Header.LockNV )
    {
      if ( *(_WORD *)(a1 + 82)
        && *(_WORD *)(a1 + 84)
        && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0LL
         || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
        && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) < 0
         || (PciSystemWideHackFlags & 0x80u) != 0LL
         || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
      {
        *(_DWORD *)(a1 + 2584) &= ~8u;
        ExpressBridgeDisablePcInterrupt(a1);
      }
    }
  }
  *(_DWORD *)(a1 + 2584) &= ~0x10u;
  ExpressBridgeDisableBandwidthInterrupts(a1);
  v6 = *(_DWORD *)(a1 + 2584);
  v7 = 0;
  *(_DWORD *)(a1 + 2584) = v6 & 0xFFFFFFFE;
  if ( *(_BYTE *)(a1 + 2568) )
  {
    *(_DWORD *)(a1 + 2584) = v6 & 0xFFFFFFFC;
    v7 = (v6 & 2) != 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 440LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( v7 )
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), 0LL);
  }
  KeReleaseSpinLock(v1, v3);
}
