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
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rsi

  v2 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198)) + 1304LL);
  LOBYTE(v3) = ExAcquireSpinLockExclusive(v2);
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(a1 + 1024, v4, v3);
  v7 = &unk_140E37BD8;
  v8 = WorkingSetSwapSupport;
  if ( (*(_DWORD *)(a1 + 1208) & 0xF) != 1 )
  {
    v7 = (_QWORD *)(a1 + 1240);
  }
  *v7 = 2LL;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
  return v8;
}
