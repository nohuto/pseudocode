/*
 * XREFs of PciRcecDisableInterrupts @ 0x140039BE4
 * Callers:
 *     PciRcec_Remove @ 0x140039FE0 (PciRcec_Remove.c)
 *     PciRcec_SetPower @ 0x14003A090 (PciRcec_SetPower.c)
 *     PciRcec_Stop @ 0x14003A2A0 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x14003A2F0 (PciRcec_SurpriseRemoval.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 */

void __fastcall PciRcecDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  unsigned int v4; // edx
  unsigned int v5; // r9d
  __int64 v6; // rcx

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 2320);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2320));
    if ( *(char *)(a1 + 88) < 0 )
    {
      v4 = *(_DWORD *)(a1 + 80);
      v5 = *(unsigned __int16 *)(a1 + 152) + 44;
      v6 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 200) = 0;
      PciWriteSlotConfig(v6, v4, (unsigned __int8 *)(a1 + 200), v5, 4u);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFF7FuLL);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
