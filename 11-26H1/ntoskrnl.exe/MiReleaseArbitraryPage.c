/*
 * XREFs of MiReleaseArbitraryPage
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiSafeLockPage
 */

void __fastcall MiReleaseArbitraryPage(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 48);
  v3 = (unsigned __int8)MiSafeLockPage((v1 + 0x220000000000LL) / 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  **(_QWORD **)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (_BYTE)v3 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v3 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(v3);
    }
  }
}
