/*
 * XREFs of MiCreateUltraThreadContext
 * Callers:
 *     MiCombineIdenticalPages
 *     MiCreateZeroThreadContext
 *     MiDefragmentSlabWorker
 *     MiFindContiguousPagesPrepare
 *     MiHugePageOperation
 *     MiInitializeForkMaps
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeScrubPacket
 *     MiThreadWorker
 *     MiZeroLargePage
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiDeleteUltraThreadContext
 *     MiGetPage
 *     MiGetSlabPage
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiReplenishUltraPageTables
 *     MiReturnCommit
 */

__int64 __fastcall MiCreateUltraThreadContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v4; // edi
  int v5; // r12d
  __int64 v6; // rsi
  int v7; // r13d
  char v8; // bl
  int v9; // eax
  __int64 v10; // rbp
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // r15
  unsigned __int64 v15; // r14
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int32 CachedResidentAvailable; // edx
  bool v18; // zf
  signed __int32 v19; // eax
  __int64 i; // rbp
  int v21; // edx
  unsigned int v22; // ebx
  __int64 SlabPage; // rdx
  int v24; // r9d
  char v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v4 = 0;
  v5 = a4 & 8;
  v6 = a2;
  v7 = a4 & 4;
  v8 = a4;
  v9 = a3;
  v10 = a1;
  while ( 1 )
  {
    if ( v4 >= 4 )
    {
      return 1LL;
    }
    if ( _bittest(&v9, v4) )
    {
      break;
    }
LABEL_4:
    ++v4;
  }
  v12 = dword_140E34FA4;
  do
  {
    if ( v12 == dword_140E34FA0 )
    {
      goto LABEL_29;
    }
    v13 = v12;
    v12 = _InterlockedCompareExchange(&dword_140E34FA4, v12 + 1, v12);
  }
  while ( v13 != v12 );
  v14 = v10 + 32LL * v4;
  v15 = v4;
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 8) = -1LL;
  *(_QWORD *)(v14 + 16) = -1LL;
  if ( !v4 )
  {
LABEL_25:
    v9 = a3;
    *(_WORD *)(v14 + 24) = 1;
    goto LABEL_4;
  }
  if ( v4 > 2 )
  {
    v15 = 2LL;
  }
  if ( !(unsigned int)MiChargeCommit(&MiSystemPartition, v15, 0) )
  {
LABEL_28:
    _InterlockedDecrement(&dword_140E34FA4);
LABEL_29:
    MiDeleteUltraThreadContext(v10);
    return 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
  while ( v15 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
  {
    v19 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            CachedResidentAvailable - v15,
            CachedResidentAvailable);
    v18 = CachedResidentAvailable == v19;
    CachedResidentAvailable = v19;
    if ( v18 )
    {
      goto LABEL_17;
    }
  }
  if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)&MiSystemPartition, v15, 0LL) )
  {
    MiReturnCommit((__int64)&MiSystemPartition, v15, 0);
    goto LABEL_28;
  }
LABEL_17:
  if ( byte_140E2DADA )
  {
    MiReplenishUltraPageTables((*(_DWORD *)(v6 + 8) >> 9) & 0x3F, v8);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v15 )
    {
      v8 = v28;
      v6 = a2;
      v10 = a1;
      goto LABEL_25;
    }
    v21 = *(_DWORD *)(a2 + 8);
    v22 = (v21 ^ (unsigned __int8)(_InterlockedExchangeAdd(*(volatile signed __int32 **)a2, 1u) ^ v21)) & 0xFFF3FFFF | 0x40000;
    if ( !v5 )
    {
      goto LABEL_40;
    }
    v24 = 28;
    if ( !v7 )
    {
      v24 = 12;
    }
    SlabPage = MiGetSlabPage((_EX_RUNDOWN_REF *)&MiSystemPartition, 7, v22, v24, 0LL, 0);
    if ( SlabPage == -1 )
    {
LABEL_40:
      SlabPage = MiGetPage((__int64)&MiSystemPartition, v22, (unsigned int)(v7 != 0) + 176);
      if ( SlabPage == -1 )
      {
        break;
      }
    }
    *(_QWORD *)(48 * SlabPage - 0x21FFFFFFFFF0LL) = 0LL;
    *(_QWORD *)(v14 + 8 * i + 8) = SlabPage;
  }
  _InterlockedDecrement(&dword_140E34FA4);
  for ( ; (_DWORD)i; *(_QWORD *)(v14 + 8 * i + 8) = -1LL )
  {
    i = (unsigned int)(i - 1);
    MiReleaseFreshPage(48LL * *(_QWORD *)(v14 + 8 * i + 8) - 0x220000000000LL);
  }
  MiReleaseNonPagedResources((__int64)&MiSystemPartition, v15);
  MiDeleteUltraThreadContext(a1);
  return 0LL;
}
