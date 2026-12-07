/*
 * XREFs of MiUnlockPage
 * Callers:
 *     MiScanPagefileSpace
 *     MmIsMdlPageLocked
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MiUnlockPage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a2 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
}
