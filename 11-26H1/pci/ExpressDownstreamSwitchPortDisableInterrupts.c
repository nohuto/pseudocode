/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x14003687C
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14007DD08 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressBridgeDisablePcInterrupt @ 0x14000E5BC (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeDisableBandwidthInterrupts @ 0x14000F83C (ExpressBridgeDisableBandwidthInterrupts.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x140014940 (PciEnableDisableHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // ecx

  v1 = (KSPIN_LOCK *)(a1 + 2592);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2592));
  v4 = *(_DWORD *)(a1 + 2584);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 2584) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 2568) )
  {
    v6 = *(_DWORD *)(a1 + 2584);
    *(_DWORD *)(a1 + 2584) = v6 & 0xFFFFFFFD;
    if ( (v6 & 2) != 0 )
    {
      if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 440LL) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 2576), 0);
    }
  }
  *(_DWORD *)(a1 + 2584) &= ~0x10u;
  ExpressBridgeDisableBandwidthInterrupts(a1);
  KeReleaseSpinLock(v1, v5);
}
