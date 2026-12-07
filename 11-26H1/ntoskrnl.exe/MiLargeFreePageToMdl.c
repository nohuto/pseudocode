/*
 * XREFs of MiLargeFreePageToMdl
 * Callers:
 *     MiTradePageMarkedFreeZero
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChangePageHeatImmediate
 *     MiConvertLargeFreePageToActive
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiLargeFreePageToMdl(ULONG_PTR a1, unsigned int a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // rax^4
  __int64 result; // rax
  _QWORD *v16; // rdx
  unsigned __int8 CurrentIrql; // di
  __int64 v18; // rdx
  int v19; // edx

  v8 = a1;
  v9 = 48 * a1 - 0x220000000000LL;
  v10 = MiPageSizes[a2];
  MiUnlinkFreeOrZeroedPage(a1, 0LL, 0);
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v12 = (unsigned __int8)a5;
  if ( (unsigned __int8)a5 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = a5;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v12);
  }
  v13 = *(_QWORD *)(v9 + 16);
  if ( qword_140E2DB00 )
  {
    if ( (v13 & 0x10) != 0 )
    {
      v14 = HIDWORD(*(_QWORD *)(v9 + 16));
    }
    else
    {
      v14 = HIDWORD(v13) & HIDWORD(qword_140E2DB08);
    }
  }
  else
  {
    v14 = HIDWORD(*(_QWORD *)(v9 + 16));
  }
  if ( v14 == -3 && (a4 & 0x3000000) == 0 )
  {
    MiChangePageHeatImmediate(v8, a2, 1);
    if ( (unsigned __int8)v12 < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
      }
      a5 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a5);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
    }
    else
    {
      CurrentIrql = 17;
      a5 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a5);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
    }
    *(_QWORD *)(v9 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v9 + 16), 0);
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < (unsigned __int8)(v18 + 2) )
    {
      if ( KiIrqlFlags != (_DWORD)v18 )
      {
        LOBYTE(v18) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
      }
      __writecr8(CurrentIrql);
    }
  }
  result = MiConvertLargeFreePageToActive(v9);
  if ( a3 )
  {
    v16 = (_QWORD *)(a3 + 48 + 8 * ((unsigned __int64)*(unsigned int *)(a3 + 40) >> 12));
    result = (unsigned int)(*(_DWORD *)(a3 + 40) + ((_DWORD)v10 << 12));
    *(_DWORD *)(a3 + 40) = result;
    do
    {
      *v16++ = v8++;
      --v10;
    }
    while ( v10 );
  }
  return result;
}
