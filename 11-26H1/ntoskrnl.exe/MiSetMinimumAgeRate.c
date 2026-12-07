/*
 * XREFs of MiSetMinimumAgeRate
 * Callers:
 *     MmSetAgingOptions
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiSetMinimumAgeRate(__int64 a1, unsigned int a2)
{
  int v3; // edi
  unsigned int v4; // eax
  unsigned __int16 v5; // cx
  KIRQL v6; // al
  LONG *v7; // rcx

  if ( !a2 )
  {
    v3 = 0;
    goto LABEL_9;
  }
  if ( a2 < 0xC )
  {
    LOWORD(v4) = 1000;
  }
  else
  {
    v4 = 0x3E8 / (a2 / 6);
    v5 = 1;
    if ( v4 <= 1 )
    {
      goto LABEL_8;
    }
  }
  v5 = v4;
LABEL_8:
  v3 = v5;
LABEL_9:
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  *(_DWORD *)(a1 + 18412) = v3;
  v7 = (LONG *)(a1 + 272);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v6);
  }
}
