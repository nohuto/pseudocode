/*
 * XREFs of MiSafeLockAnyPfn
 * Callers:
 *     MiReleaseScrubProtection
 *     MiScrubLargePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockHugePfnInternal
 *     MiSafeLockPage
 */

char __fastcall MiSafeLockAnyPfn(ULONG_PTR a1, int a2)
{
  _QWORD *v2; // rdi
  unsigned __int8 CurrentIrql; // bl
  char v4; // di

  if ( a2 != 1 )
  {
    return MiSafeLockPage(a1);
  }
  v2 = (_QWORD *)(qword_140E2EFC0 + 8 * ((a1 >> 18) & 0x3FFFFF));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiLockHugePfnInternal((__int64)v2, 0);
  if ( (*v2 & 7) != 0 )
  {
    return CurrentIrql;
  }
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E2EFC8
                              + 4LL * (((unsigned int)(((__int64)v2 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
    ~(1 << (((__int64)v2 - qword_140E2EFC0) >> 3)));
  v4 = 17;
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v4;
}
