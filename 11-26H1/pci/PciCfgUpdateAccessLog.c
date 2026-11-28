/*
 * XREFs of PciCfgUpdateAccessLog @ 0x1400100F0
 * Callers:
 *     PciDevice_ReadConfig @ 0x14009ABE0 (PciDevice_ReadConfig.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgUpdateAccessLog(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  KIRQL v6; // si
  unsigned int *v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // edx

  v6 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
  if ( *(_DWORD *)(a1 + 36) - a2[1] <= PciCfgAccessLogSize )
  {
    v7 = (unsigned int *)(*(_QWORD *)(a1 + 56) + 48LL * *a2);
    v8 = *v7 & 0xFFFFFFFB;
    *v7 = v8;
    if ( a3 )
    {
      v9 = *a3;
      *v7 = v8 | 4;
      v7[4] = v9;
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
  KeLowerIrql(v6);
}
