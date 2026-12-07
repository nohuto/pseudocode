/*
 * XREFs of MiSetControlAreaSystemVa
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiSetControlAreaSystemVa(_DWORD *a1, int a2)
{
  LONG *v2; // rsi
  KIRQL v5; // al
  unsigned int v6; // r9d

  v2 = a1 + 18;
  v5 = ExAcquireSpinLockExclusive(a1 + 18);
  a1[14] |= 0x8000u;
  v6 = a1[23] | 0x10000;
  if ( a2 != 1 )
  {
    v6 = a1[23] & 0xFFFEFFFF;
  }
  a1[23] = v6;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v5);
  }
}
