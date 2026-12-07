/*
 * XREFs of MiRefreshBackgroundZeroingAffinity
 * Callers:
 *     MiAvailableCpusChangeCallback
 *     MiZeroPageThread
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     PsQueryProcessAvailableCpus
 */

void __fastcall MiRefreshBackgroundZeroingAffinity(__int64 a1)
{
  LONG *v1; // rbp
  struct _KPROCESS *v3; // rsi
  KIRQL v4; // al
  __int64 v5; // r8
  KIRQL v6; // r14

  v1 = (LONG *)(a1 + 17376);
  v3 = *(struct _KPROCESS **)(*(_QWORD *)(a1 + 256) + 120LL);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17376));
  v5 = (unsigned __int16)KiMaximumGroups;
  *(_WORD *)(a1 + 17394) = KiMaximumGroups;
  v6 = v4;
  *(_WORD *)(a1 + 17392) = 1;
  *(_DWORD *)(a1 + 17396) = 0;
  memset_0((void *)(a1 + 17400), 0, 8 * v5);
  PsQueryProcessAvailableCpus(v3, (PKAFFINITY_EX)(a1 + 17392), 0LL, (PULONG64)(a1 + 17384));
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v6);
  }
}
