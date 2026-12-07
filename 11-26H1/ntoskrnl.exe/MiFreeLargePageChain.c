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
  __int64 i; // rbx
  __int64 v6; // rdx
  unsigned __int8 CurrentIrql; // cl
  int v8; // r9d
  __int64 v9; // rdx
  ULONG_PTR v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  result = MiUnlinkPageChainHead(a1);
  for ( i = (__int64)result; result; i = (__int64)result )
  {
    v6 = (unsigned __int128)((i + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    if ( (_BYTE)v2 == 2 )
    {
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(i + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(__int64 *)(i + 24) < 0 );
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
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(i + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(__int64 *)(i + 24) < 0 );
      }
    }
    MiConvertBaseLargePage(i, 0);
    v9 = (unsigned int)(v8 + 1);
    v10 = (i + 0x220000000000LL) / 48;
    if ( (*(_QWORD *)(i + 40) & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v10, v9);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v10, v9);
      _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (unsigned __int8)v2 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = v2;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v2);
    }
    result = MiUnlinkPageChainHead(a1);
  }
  return result;
}
