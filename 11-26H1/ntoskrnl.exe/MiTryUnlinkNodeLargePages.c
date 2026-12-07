/*
 * XREFs of MiTryUnlinkNodeLargePages
 * Callers:
 *     MiGetFastLargePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertBaseLargePage
 *     MiGetPfnPageSizeIndex
 *     MiPageToChannel
 *     MiPageToNode
 *     MiSimpleInsertPage
 *     MiSnapPageMoveInProgress
 *     MiUnlinkFreeOrZeroedPage
 *     MiWaitForPageMoveComplete
 */

unsigned __int64 __fastcall MiTryUnlinkNodeLargePages(
        __int64 a1,
        ULONG_PTR a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int8 CurrentIrql; // bp
  __int64 v15; // r12
  __int64 v16; // rsi
  __int64 v17; // r13
  unsigned __int8 v18; // cl
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  char v22; // [rsp+88h] [rbp+10h]
  char v24; // [rsp+98h] [rbp+20h]

  v8 = a2;
  v9 = MiPageSizes[a3];
  v20 = v9;
  v10 = (unsigned int)MiPageToNode(a2);
  v22 = MiPageToChannel(v8);
  v19 = *(_QWORD *)(a1 + 16) + 56320 * v10;
  result = MiSnapPageMoveInProgress(v19, 1);
  v12 = result;
  v13 = 2LL;
  if ( a5 )
  {
    CurrentIrql = 17;
    v24 = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    v24 = CurrentIrql;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  if ( a4 )
  {
    v15 = a6;
    result = 0xFFFFDE0000000000uLL;
    v16 = 48 * v8 - 0x220000000000LL;
    v17 = 48 * v9;
    do
    {
      if ( v8 > qword_140E2DB60 )
      {
        break;
      }
      result = 6 * v8;
      if ( ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
      {
        break;
      }
      a5 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&a5);
        }
        while ( *(__int64 *)(v16 + 24) < 0 );
      }
      if ( (*(_BYTE *)(v16 + 34) & 7u) <= 1
        && (unsigned int)MiGetPfnPageSizeIndex(v16) == a3
        && ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FF) == *(_WORD *)a1
        && (unsigned int)MiPageToNode(v8) == (_DWORD)v10
        && MiPageToChannel(v8) == v22 )
      {
        MiUnlinkFreeOrZeroedPage(v8, 0LL, 0);
        MiConvertBaseLargePage(v16, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        result = MiSimpleInsertPage(v15, v8, 6);
        v8 += v20;
        --a4;
        v16 += v17;
      }
      else
      {
        result = 0x7FFFFFFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( *(_QWORD *)(v15 + 16) )
        {
          break;
        }
        result = MiWaitForPageMoveComplete(v19, 1);
        if ( result >> 16 == v12 >> 16 )
        {
          break;
        }
        v12 = result;
        v18 = KeGetCurrentIrql();
        v13 = 2LL;
        if ( v18 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          result = KiRaiseIrqlProcessIrqlFlags(v18, 2);
        }
      }
    }
    while ( a4 );
    CurrentIrql = v24;
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v13) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
