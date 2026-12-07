/*
 * XREFs of MiConvertLargeFreePageToActive
 * Callers:
 *     MiLargeFreePageToMdl
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertLargePfnToSmall
 *     MiGetPfnPageSizeIndex
 */

__int64 __fastcall MiConvertLargeFreePageToActive(__int64 a1)
{
  __int64 v2; // r8
  char v3; // bp
  __int64 v4; // rdx
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(a1)];
  v3 = 3;
  v4 = (unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = v2 + (a1 + 0x220000000000LL) / 48;
  v6 = a1 + 48 * v2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  do
  {
    v8 = v6;
    LOBYTE(v5) = v5 - 1;
    v6 -= 48LL;
    if ( v6 == a1 )
    {
      v3 = v3 & 0xFA | 4;
    }
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 - 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v8 - 24) < 0 );
    }
    MiConvertLargePfnToSmall(a1, v6, v3);
    _InterlockedAnd64((volatile signed __int64 *)(v8 - 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v5 & 0xF) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(CurrentIrql);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
      }
    }
  }
  while ( v6 != a1 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
