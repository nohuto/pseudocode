/*
 * XREFs of MiDemoteLargeFreePage
 * Callers:
 *     MiGetBadPageResources
 *     MiTradePageMarkedFreeZero
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiInsertDemotedPages
 *     MiInsertPageInFreeOrZeroedList
 *     MiObtainedPageIsGood
 *     MiPageToNode
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiDemoteLargeFreePage(__int64 a1, unsigned __int8 a2, int a3)
{
  unsigned __int64 v3; // r14
  __int64 v4; // r15
  __int64 v6; // rbx
  unsigned int IsGood; // r12d
  __int64 v8; // rsi
  __int64 BaseResidentPage; // rdi
  __int64 v10; // rdx
  unsigned int PfnPageSizeIndex; // ebp
  __int64 v12; // rsi
  __int64 v13; // rbp
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  signed __int64 v16; // rdx
  signed __int64 v17; // rax
  unsigned __int64 v18; // rdx
  signed __int64 v19; // rtt
  signed __int32 v21[22]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v22; // [rsp+68h] [rbp+10h] BYREF

  v3 = a2;
  v4 = 48 * a1;
  v6 = 48 * a1 - 0x220000000000LL;
  IsGood = 0;
  v8 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
  BaseResidentPage = MiGetBaseResidentPage(v6);
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
  if ( BaseResidentPage != v6 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_BYTE *)(BaseResidentPage + 34) & 7u) > 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v12 = 56320LL * (unsigned int)MiPageToNode((BaseResidentPage + 0x220000000000LL) / 48) + *(_QWORD *)(v8 + 16);
    v13 = (PfnPageSizeIndex < 2) + 1763LL;
    v15 = *(_QWORD *)(v12 + 8 * v13);
    v14 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v12 + 8 * v13),
            (v15 + 1) ^ (v15 ^ (v15 + 1)) & 0xFFFFFFFFFFFF0000uLL,
            v15);
    if ( v15 != v14 )
    {
      do
      {
        v16 = v14;
        v14 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v12 + 8 * v13),
                (v14 + 1) ^ (v14 ^ (v14 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v14);
      }
      while ( v14 != v16 );
    }
    _InterlockedOr(v21, 0);
    MiUnlinkFreeOrZeroedPage((BaseResidentPage + 0x220000000000LL) / 48, 0LL, a3 != 0 ? 0x100000 : 0);
    _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiInsertDemotedPages(v12, BaseResidentPage, v6, 3u);
    v17 = *(_QWORD *)(v12 + 8 * v13);
    do
    {
      v18 = v17 ^ (v17 - 1);
      if ( (_WORD)v17 == 1 )
      {
        v18 = v17 ^ v18 & 0xFFFFFFFFFFFF0000uLL ^ (((v17 - 1) ^ v18 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
      }
      v19 = v17;
      v17 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v12 + 8 * v13),
              (v17 - 1) ^ v18 & 0xFFFFFFFFFFFF0000uLL,
              v17);
    }
    while ( v19 != v17 );
    if ( a3 )
    {
      v22 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v22);
        }
        while ( *(__int64 *)(v6 + 24) < 0 );
      }
      MiInsertPageInFreeOrZeroedList(v4 / 48, (unsigned int)((*(_QWORD *)(v6 + 16) & 0x3E0LL) != 0) + 1);
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      IsGood = MiObtainedPageIsGood(v6);
    }
  }
  if ( (unsigned __int8)v3 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = v3;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v3);
  }
  return IsGood;
}
