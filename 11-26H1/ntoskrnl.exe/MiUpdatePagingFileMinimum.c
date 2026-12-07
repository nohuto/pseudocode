/*
 * XREFs of MiUpdatePagingFileMinimum
 * Callers:
 *     MiExtendPagingFiles
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiUpdatePagingFileMinimum(__int64 a1, int a2)
{
  LONG *v2; // rsi
  KIRQL v5; // al

  v2 = (LONG *)(a1 + 200);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  *(_DWORD *)(a1 + 8) += a2;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v5);
  }
}
