/*
 * XREFs of MiOutlawInswaps
 * Callers:
 *     MiBeginProcessClean
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetWorkingSetSwapSupport
 */

__int64 __fastcall MiOutlawInswaps(__int64 a1)
{
  LONG *v2; // rbx
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v4; // r8
  _QWORD *v5; // rcx
  __int64 v6; // rsi

  v2 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198)) + 1304LL);
  ExAcquireSpinLockExclusive(v2);
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(a1 + 1024);
  v5 = &unk_140E37BD8;
  v6 = WorkingSetSwapSupport;
  if ( (*(_DWORD *)(a1 + 1208) & 0xF) != 1 )
  {
    v5 = (_QWORD *)(a1 + 1240);
  }
  *v5 = 2LL;
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v4);
  }
  return v6;
}
