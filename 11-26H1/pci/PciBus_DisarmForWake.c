/*
 * XREFs of PciBus_DisarmForWake @ 0x14000B60C
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciBus_SetPower @ 0x14000EE90 (PciBus_SetPower.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciBus_RunDownWake @ 0x1400A9A80 (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x14000BB00 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx

  v1 = *(_QWORD *)(a1 + 176);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 904);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
    v5 = --*(_WORD *)(a1 + 972);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      PciBus_WakeStateM(a1, 1LL);
  }
}
