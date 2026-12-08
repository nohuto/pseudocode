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
  unsigned int PfnPageSizeIndex; // ebp
  __int64 v11; // rsi
  __int64 v12; // rbp
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  unsigned __int64 v17; // rdx
  signed __int64 v18; // rtt
  signed __int32 v20[22]; // [rsp+0h] [rbp-58h] BYREF
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+68h] [rbp+10h] BYREF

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
    v11 = 56320LL * (unsigned int)MiPageToNode((BaseResidentPage + 0x220000000000LL) / 48) + *(_QWORD *)(v8 + 16);
    v12 = (PfnPageSizeIndex < 2) + 1763LL;
    v14 = *(_QWORD *)(v11 + 8 * v12);
    v13 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v11 + 8 * v12),
            (v14 + 1) ^ (v14 ^ (v14 + 1)) & 0xFFFFFFFFFFFF0000uLL,
            v14);
    if ( v14 != v13 )
    {
      do
      {
        v15 = v13;
        v13 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v11 + 8 * v12),
                (v13 + 1) ^ (v13 ^ (v13 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v13);
      }
      while ( v13 != v15 );
    }
    _InterlockedOr(v20, 0);
    MiUnlinkFreeOrZeroedPage((BaseResidentPage + 0x220000000000LL) / 48, 0LL, a3 != 0 ? 0x100000 : 0);
    _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiInsertDemotedPages(v11, BaseResidentPage, v6, 3u);
    v16 = *(_QWORD *)(v11 + 8 * v12);
    do
    {
      v17 = v16 ^ (v16 - 1);
      if ( (_WORD)v16 == 1 )
      {
        v17 = v16 ^ v17 & 0xFFFFFFFFFFFF0000uLL ^ (((v16 - 1) ^ v17 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
      }
      v18 = v16;
      v16 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v11 + 8 * v12),
              (v16 - 1) ^ v17 & 0xFFFFFFFFFFFF0000uLL,
              v16);
    }
    while ( v18 != v16 );
    if ( a3 )
    {
      v21.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( *(__int64 *)(v6 + 24) < 0 );
      }
      MiInsertPageInFreeOrZeroedList(v4 / 48, ((*(_QWORD *)(v6 + 16) & 0x3E0LL) != 0) + 1);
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(v3);
  }
  return IsGood;
}
