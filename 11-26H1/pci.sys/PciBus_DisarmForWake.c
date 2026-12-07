/*
 * XREFs of PciBus_DisarmForWake
 * Callers:
 *     PciBus_Remove
 *     PciBus_RunDownWake
 *     PciBus_SetPower
 *     PciDevice_WaitWake
 *     PciDevice_WakeTriggered
 *     PciDeviceWaitWakeCancel
 * Callees:
 *     PciBus_WakeStateM
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx
  __int64 v6; // r8

  v1 = *(_QWORD *)(a1 + 176);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 904);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
    v5 = --*(_WORD *)(a1 + 972);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
    {
      PciBus_WakeStateM(a1, 1LL, v6);
    }
  }
}
