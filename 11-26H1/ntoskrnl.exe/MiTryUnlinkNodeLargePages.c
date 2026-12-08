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
        _KSCHEDULING_GROUP_POLICY a5,
        __int64 a6)
{
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v14; // r12
  __int64 v15; // rsi
  __int64 v16; // r13
  unsigned __int8 v17; // cl
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  char v21; // [rsp+88h] [rbp+10h]
  char v23; // [rsp+98h] [rbp+20h]

  v8 = a2;
  v9 = MiPageSizes[a3];
  v19 = v9;
  v10 = (unsigned int)MiPageToNode(a2);
  v21 = MiPageToChannel(v8);
  v18 = *(_QWORD *)(a1 + 16) + 56320 * v10;
  result = MiSnapPageMoveInProgress(v18, 1);
  v12 = result;
  if ( a5.Value )
  {
    CurrentIrql = 17;
    v23 = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    v23 = CurrentIrql;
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
    v14 = a6;
    result = 0xFFFFDE0000000000uLL;
    v15 = 48 * v8 - 0x220000000000LL;
    v16 = 48 * v9;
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
      a5.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&a5);
        }
        while ( *(__int64 *)(v15 + 24) < 0 );
      }
      if ( (*(_BYTE *)(v15 + 34) & 7u) <= 1
        && (unsigned int)MiGetPfnPageSizeIndex(v15) == a3
        && ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FF) == *(_WORD *)a1
        && (unsigned int)MiPageToNode(v8) == (_DWORD)v10
        && MiPageToChannel(v8) == v21 )
      {
        MiUnlinkFreeOrZeroedPage(v8, 0LL, 0);
        MiConvertBaseLargePage(v15, 1);
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        result = MiSimpleInsertPage(v14, v8, 6);
        v8 += v19;
        --a4;
        v15 += v16;
      }
      else
      {
        result = 0x7FFFFFFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( *(_QWORD *)(v14 + 16) )
        {
          break;
        }
        result = MiWaitForPageMoveComplete(v18, 1);
        if ( result >> 16 == v12 >> 16 )
        {
          break;
        }
        v12 = result;
        v17 = KeGetCurrentIrql();
        if ( v17 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          result = KiRaiseIrqlProcessIrqlFlags(v17, 2);
        }
      }
    }
    while ( a4 );
    CurrentIrql = v23;
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
