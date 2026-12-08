/*
 * XREFs of MiInsertPossiblyBadPage
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiFreeLargePageChain
 *     MiFreeLargeZeroPages
 *     MiObtainedPageIsGood
 *     MiProbeUnlockPage
 *     MiRebuildLargePage
 *     MiTransferPartitionPageRun
 * Callees:
 *     KeYieldProcessorEx
 *     MI_PAGE_TO_FULL_COLOR
 *     MiGetPfnPageSizeIndex
 *     MiInsertDemotedPages
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeDemandZeroPte
 */

__int64 __fastcall MiInsertPossiblyBadPage(ULONG_PTR a1, unsigned int a2)
{
  unsigned int v4; // esi
  ULONG_PTR v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v9; // r10
  __int64 v10; // rax
  unsigned __int64 DemandZeroPte; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = MI_PAGE_TO_FULL_COLOR(a1);
  v5 = 48 * a1 - 0x220000000000LL;
  v12.Value = 0;
  v6 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)) + 16LL);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v12);
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( (*(_QWORD *)(v5 + 40) & 0x10000000000LL) == 0 )
  {
    v7 = (*(_DWORD *)(v5 + 32) & 0x40000000) == 0;
LABEL_7:
    MiInsertPageInFreeOrZeroedList(a1, a2);
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return v7;
  }
  v7 = MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(48 * a1 - 0x220000000000LL)];
  if ( (*(_QWORD *)(v5 + 40) & 0x20000000000LL) == 0 )
  {
    goto LABEL_7;
  }
  v9 = v6 + 56320LL * ((v4 >> 9) & 0x3F);
  *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 32) & 0xFFF8FFFF | 0x50000;
  v10 = *(_QWORD *)(v5 + 16);
  if ( a2 == 1 )
  {
    DemandZeroPte = v10 & 0xFFFFFFFFFFFFFC1FuLL;
  }
  else if ( v10 )
  {
    DemandZeroPte = v10 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  *(_QWORD *)(v5 + 16) = DemandZeroPte;
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return MiInsertDemotedPages(v9, 48 * a1 - 0x220000000000LL, 0LL, 3u);
}
