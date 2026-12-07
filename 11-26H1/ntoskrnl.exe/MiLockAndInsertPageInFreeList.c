/*
 * XREFs of MiLockAndInsertPageInFreeList
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiFreeBootPageTable
 *     MiHandleForkValidPteCopy
 *     MiMakePageAvoidRead
 *     MiReturnCloneResources
 *     MiTradePage
 *     MxFreeEmptyBootPageTable
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiLockAndInsertPageInFreeList(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v3 = (a1 + 0x220000000000LL) / 48;
  if ( KeGetCurrentIrql() == 2 )
  {
    CurrentIrql = 17;
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
    }
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  MiInsertPageInFreeOrZeroedList(v3, 2LL);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
