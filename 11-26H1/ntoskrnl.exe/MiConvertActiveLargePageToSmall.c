/*
 * XREFs of MiConvertActiveLargePageToSmall
 * Callers:
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabEntry
 *     MiInitializeFoundLargeNodePage
 *     MiInitializeNonPagedPool
 *     MiUpdateLargePageSectionPfns
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertLargePfnToSmall
 *     MiGetPfnPageSizeIndex
 */

__int64 __fastcall MiConvertActiveLargePageToSmall(__int64 a1, int a2)
{
  __int64 v4; // r9
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rbp
  char v8; // r15
  unsigned __int8 CurrentIrql; // bl
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 result; // rax
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(a1)];
  v5 = a1 + 48 * v4;
  v6 = (unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = v4 + (a1 + 0x220000000000LL) / 48;
  v8 = (a2 != 0) + 2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  do
  {
    v10 = v5;
    v13 = 0;
    v5 -= 48LL;
    LOBYTE(v7) = v7 - 1;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 - 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(v10 - 24) < 0 );
    }
    MiConvertLargePfnToSmall(a1, v5, v8);
    _InterlockedAnd64((volatile signed __int64 *)(v10 - 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v7 & 0xF) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(CurrentIrql);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      }
    }
  }
  while ( v5 != a1 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
