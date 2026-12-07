/*
 * XREFs of MiAskKeToOutswapProcess
 * Callers:
 *     MiTrimAllWorkingSets
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeRetryOutswapProcess
 *     MiAttachThreadDone
 *     MiReturnWsToExpansionList
 */

__int64 *__fastcall MiAskKeToOutswapProcess(__int64 a1, KIRQL a2)
{
  __int64 v3; // rcx
  LONG *v4; // rdi

  v3 = *(_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(v3 + 72) )
  {
    v4 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174)) + 21384LL);
    ++*(_DWORD *)(v3 + 56);
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, a2);
    }
    KeRetryOutswapProcess((volatile signed __int32 *)(a1 - 1024));
    ExAcquireSpinLockExclusive(v4);
    MiAttachThreadDone(a1, 1);
  }
  return MiReturnWsToExpansionList(a1, 1);
}
