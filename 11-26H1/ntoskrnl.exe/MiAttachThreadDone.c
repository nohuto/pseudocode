/*
 * XREFs of MiAttachThreadDone
 * Callers:
 *     MiAskKeToOutswapProcess
 *     MiEmptyThisWorkingSet
 *     MiSharePagesCleanup
 *     MiWalkAllHardLimitWorkingSets
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeSignalGate
 */

void __fastcall MiAttachThreadDone(__int64 a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  KIRQL v5; // bl
  _KGATE *v6; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  if ( a2 )
  {
    v5 = 17;
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 21384));
  }
  --*(_DWORD *)(v3 + 56);
  v6 = *(_KGATE **)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( v6 )
  {
    KeSignalGate(v6, 1);
  }
  if ( v5 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 21384), v5);
  }
}
