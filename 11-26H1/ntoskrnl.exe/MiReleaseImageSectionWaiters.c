/*
 * XREFs of MiReleaseImageSectionWaiters
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 */

__int64 __fastcall MiReleaseImageSectionWaiters(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  LONG *v3; // rdi
  KIRQL v5; // al
  __int64 v6; // rbp

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (LONG *)(a2 + 72);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  *(_DWORD *)(a2 + 56) &= ~2u;
  v6 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v5);
  }
  KeAbPostRelease(v2 + 16);
  return v6;
}
