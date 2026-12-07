/*
 * XREFs of MiUnlockAnyPfn
 * Callers:
 *     MiReleaseScrubProtection
 *     MiScrubLargePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MiUnlockAnyPfn(unsigned __int64 a1, int a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rbx

  v3 = a3;
  if ( a2 == 1 )
  {
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)(a1 >> 18) >> 5) & 0x1FFFF)),
      ~(1 << (a1 >> 18)));
    if ( a3 == 17 )
    {
      return;
    }
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(48 * a1 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    if ( a3 >= 2u )
    {
      return;
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a3);
  }
  __writecr8(v3);
}
