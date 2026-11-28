/*
 * XREFs of PciBus_DisarmForWake @ 0x1C000E02C
 * Callers:
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 *     PciBus_SetPower @ 0x1C000EB70 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0010980 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C0010D40 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0010F84 (PciDevice_WakeTriggered.c)
 *     PciBus_RunDownWake @ 0x1C0047CFC (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00010A0 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  int v5; // esi
  int v6; // r8d

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 480);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
    v5 = 7;
    if ( !--*(_WORD *)(a1 + 532) )
      v5 = 1;
    KeReleaseSpinLock(v3, v4);
    if ( v5 != 7 )
      PciBus_WakeStateM(a1, v5, v6);
  }
}
