/*
 * XREFs of MiFreeLargePageChain
 * Callers:
 *     MiGetLargePageChain
 *     MiReturnExcessPoolCommit
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertBaseLargePage
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiUnlinkPageChainHead
 */

__int64 *__fastcall MiFreeLargePageChain(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rdi
  __int64 *result; // rax
  __int64 *i; // rbx
  __int64 v6; // rdx
  unsigned __int8 CurrentIrql; // cl
  int v8; // r9d
  unsigned int v9; // edx
  ULONG_PTR v10; // rcx
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  result = MiUnlinkPageChainHead(a1);
  for ( i = result; result; i = result )
  {
    v6 = (unsigned __int128)((__int64)(i + 0x44000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    if ( (_BYTE)v2 == 2 )
    {
      v11.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)i + 6, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v11);
        }
        while ( i[3] < 0 );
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
        LOBYTE(v6) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
      v11.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)i + 6, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v11);
        }
        while ( i[3] < 0 );
      }
    }
    MiConvertBaseLargePage((__int64)i, 0);
    v9 = v8 + 1;
    v10 = (__int64)(i + 0x44000000000LL) / 48;
    if ( (i[5] & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64(i + 3, 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v10, v9);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v10, v9);
      _InterlockedAnd64(i + 3, 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (unsigned __int8)v2 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
      }
      __writecr8(v2);
    }
    result = MiUnlinkPageChainHead(a1);
  }
  return result;
}
