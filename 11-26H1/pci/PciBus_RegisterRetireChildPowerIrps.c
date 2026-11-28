/*
 * XREFs of PciBus_RegisterRetireChildPowerIrps @ 0x14001AA20
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 */

__int64 __fastcall PciBus_RegisterRetireChildPowerIrps(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si
  unsigned int v4; // ebx

  v1 = (KSPIN_LOCK *)(a1 + 920);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 920));
  if ( (*(_DWORD *)(a1 + 1112) & 0x400LL) != 0 )
  {
    v4 = -2147483631;
  }
  else
  {
    PciBus_PowerReference(a1, 8);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x400uLL);
    v4 = 0;
  }
  KeReleaseSpinLock(v1, v3);
  return v4;
}
