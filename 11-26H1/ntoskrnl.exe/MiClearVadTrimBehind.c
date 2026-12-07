/*
 * XREFs of MiClearVadTrimBehind
 * Callers:
 *     MiInitializePartialVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiClearVadTrimBehind(__int64 a1, int a2)
{
  unsigned int v4; // esi
  KIRQL v5; // di
  LONG *v6; // rcx
  LONG *v7; // rcx

  v4 = *(_DWORD *)(a1 + 72) & 0xFFFFFFFD;
  if ( a2 )
  {
    v5 = 17;
  }
  else
  {
    v7 = (LONG *)(a1 + 64);
    if ( KeGetCurrentIrql() == 2 )
    {
      v5 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v7);
    }
    else
    {
      v5 = ExAcquireSpinLockExclusive(v7);
    }
  }
  *(_DWORD *)(a1 + 72) = v4;
  if ( !a2 )
  {
    v6 = (LONG *)(a1 + 64);
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v6);
    }
    else
    {
      ExReleaseSpinLockExclusive(v6, v5);
    }
  }
}
