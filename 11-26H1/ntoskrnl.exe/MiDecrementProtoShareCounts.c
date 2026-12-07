/*
 * XREFs of MiDecrementProtoShareCounts
 * Callers:
 *     MiCreateFileOnlyPfns
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiDecrementProtoShareCounts(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 i; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v5; // rax
  __int64 result; // rax
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    v2 = a2;
    for ( i = 48 * a1 - 0x220000000000LL; ; i += 48LL )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      v7 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(i + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v7);
        }
        while ( *(__int64 *)(i + 24) < 0 );
      }
      if ( (*(_BYTE *)(i + 34) & 7) != 6 )
      {
        MiBadShareCount(i);
      }
      a2 = 0xC000000000000000uLL;
      v5 = (*(_QWORD *)(i + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(i + 24) = v5 ^ (v5 ^ *(_QWORD *)(i + 24)) & 0xC000000000000000uLL;
      if ( !v5 )
      {
        MiPfnShareCountIsZero(i, 0LL);
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
      if ( !--v2 )
      {
        break;
      }
    }
  }
  return result;
}
