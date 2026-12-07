/*
 * XREFs of MiInitializeMdlBatchPages
 * Callers:
 *     MiAllocatePagesForMdl
 *     MiReturnMdlExcess
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertSmallPageRangeToLarge
 *     MiInitializeMdlOneNodeBatchPages
 *     MiInitializeMdlSinglePage
 *     MiPageToNode
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiInitializeMdlBatchPages(__int64 a1)
{
  __int64 v1; // r15
  int v3; // edi
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r12
  ULONG_PTR *v7; // r14
  ULONG_PTR *v8; // rbp
  unsigned __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // rbx
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v14; // rbp
  _QWORD *v15; // r14
  __int64 v16; // rsi
  unsigned __int64 v17; // r15
  int v18; // eax
  int v19; // ebx
  unsigned __int8 v20; // cl
  int v21; // edi
  __int64 *v22; // rsi
  unsigned __int64 v23; // rbp
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v24 = v1;
  v4 = 0LL;
  v5 = v1 + 48;
  v6 = (unsigned __int64)*(unsigned int *)(v1 + 40) >> 12;
  v7 = (ULONG_PTR *)(v1 + 48);
  v25 = v1 + 48;
  v8 = (ULONG_PTR *)(v1 + 48);
  if ( !v6 )
  {
    goto LABEL_2;
  }
  v17 = v6;
  do
  {
    v18 = MiPageToNode(*v7);
    v19 = v18;
    if ( v4 )
    {
      if ( v18 == v3 )
      {
        ++v4;
        goto LABEL_24;
      }
      MiInitializeMdlOneNodeBatchPages(a1, v8, v4);
    }
    v4 = 1LL;
    v3 = v19;
    v8 = v7;
LABEL_24:
    ++v7;
    --v17;
  }
  while ( v17 );
  if ( v4 )
  {
    MiInitializeMdlOneNodeBatchPages(a1, v8, v4);
  }
  v5 = v25;
  v1 = v24;
LABEL_2:
  v9 = 2LL;
  v25 = *(_QWORD *)(a1 + 72);
  v10 = *(_DWORD *)(a1 + 56);
  if ( (v10 & 0x80000200) != 0 )
  {
    v11 = 0LL;
    if ( *(_QWORD *)(a1 + 48) != 1LL )
    {
      if ( (v10 & 0x1000) != 0 )
      {
        v21 = 2;
      }
      else if ( (v10 & 0x1000000) != 0 )
      {
        v21 = 1;
      }
      else
      {
        v21 = 3;
        if ( (v10 & 0x2000000) != 0 )
        {
          v21 = 0;
        }
      }
      v22 = (__int64 *)v5;
      if ( v6 )
      {
        v23 = v6;
        do
        {
          MiConvertSmallPageRangeToLarge(*v22++, v21);
          --v23;
        }
        while ( v23 );
        v9 = 2LL;
      }
    }
  }
  else
  {
    v11 = MiSwizzleInvalidPte(128LL, 2LL);
  }
  result = *(unsigned int *)(a1 + 148);
  if ( (result & 4) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v9 )
    {
      __writecr8(v9);
    }
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
      v9 = 2LL;
    }
  }
  v14 = 0LL;
  if ( v6 )
  {
    v15 = (_QWORD *)(v1 + 48);
    do
    {
      v16 = 48LL * *v15 - 0x220000000000LL;
      LODWORD(v24) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v24);
        }
        while ( *(__int64 *)(v16 + 24) < 0 );
      }
      MiInitializeMdlSinglePage(v16, (unsigned __int64 *)v16, v25, v11, *(_DWORD *)(a1 + 56));
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++v14;
      v9 = 2LL;
      if ( (v14 & 0x3F) == 0 && CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
          v9 = 2LL;
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        v20 = KeGetCurrentIrql();
        if ( v20 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          result = KiRaiseIrqlProcessIrqlFlags(v20, 2);
          v9 = 2LL;
        }
      }
      ++v15;
    }
    while ( v14 < v6 );
  }
  if ( CurrentIrql < (unsigned __int8)v9 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      LOWORD(v9) = 2;
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  *(_WORD *)(v1 + 10) |= v9;
  *(_QWORD *)(v1 + 16) = 0LL;
  return result;
}
