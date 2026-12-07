/*
 * XREFs of MmQueryProcessWorkingSetSwapPages
 * Callers:
 *     PfpPrivSourceEnum
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetWorkingSetSwapSupport
 */

__int64 __fastcall MmQueryProcessWorkingSetSwapPages(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // r8
  unsigned int v6; // ebx
  LONG *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 WorkingSetSwapSupport; // rax
  KIRQL v12; // r9

  v2 = a1 + 1024;
  if ( (unsigned __int64)MiGetWorkingSetSwapSupport(a1 + 1024, (__int64)a2, a1) <= 2 )
  {
    return 3221226021LL;
  }
  v6 = -1073741275;
  v7 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v4 + 1198)) + 1304LL);
  LOBYTE(v8) = ExAcquireSpinLockExclusive(v7);
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v2, v9, v10, v8);
  if ( WorkingSetSwapSupport > 2 )
  {
    v6 = 0;
    *a2 = *(_QWORD *)(*(_QWORD *)WorkingSetSwapSupport + 24LL);
  }
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v12);
  }
  return v6;
}
