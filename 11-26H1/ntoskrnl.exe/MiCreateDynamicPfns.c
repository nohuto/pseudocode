/*
 * XREFs of MiCreateDynamicPfns
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     KeGenericCallDpcEx
 *     MiAddMemorySubsectionRefs
 *     MiCreatePageChains
 *     MiDereferencePageChains
 *     MiEstimateTimeToFillPfns
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeDynamicPfnsWorker
 *     MiPageToNode
 *     MiRestrictRangeToNode
 *     MiUpdatePartitionChildPageCounts
 *     MiUpdatePhysicalPages
 *     MiUseThreads
 */

void __fastcall MiCreateDynamicPfns(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int16 *a3, int a4, __int64 a5)
{
  int v5; // edi
  ULONG_PTR v7; // rsi
  ULONG_PTR v9; // r14
  unsigned int v10; // ebx
  __int64 PageChains; // rax
  __int64 v12; // rbx
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  _OWORD v15[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v16; // [rsp+60h] [rbp-48h]

  v5 = a4;
  v7 = a2;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  if ( (a4 & 0x4000A) == 8 )
  {
    MiUpdatePhysicalPages((__int64)&MiSystemPartition, a2, 1);
  }
  if ( (v5 & 0x1800) != 0 )
  {
    MiInitializeAllResidentPageBasePfns(a3, BugCheckParameter2, v7, (v5 & 0x800) != 0, 1, 1, 0);
  }
  if ( (v5 & 2) != 0 )
  {
    if ( !*(_QWORD *)(a5 + 24) )
    {
      MiAddMemorySubsectionRefs(*(__int64 **)a5, v7);
    }
    v5 |= *(_DWORD *)(a5 + 32);
  }
  else if ( a3 != (unsigned __int16 *)&MiSystemPartition )
  {
    MiUpdatePartitionChildPageCounts((__int64)a3, (__int64)&MiSystemPartition, BugCheckParameter2, v7);
  }
  if ( (v5 & 0x20000) == 0 )
  {
    KeGenericCallDpcEx((__int64)MiAddMemoryDpcTarget, 0LL);
  }
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = MiRestrictRangeToNode(BugCheckParameter2, v7);
      v10 = MiPageToNode(BugCheckParameter2);
      if ( 2 * MiEstimateTimeToFillPfns(v10, v9) < 0x3A9B )
      {
        break;
      }
      PageChains = MiCreatePageChains((__int64)a3, v10, 1, 48LL, 3);
      v12 = PageChains;
      if ( !PageChains )
      {
        goto LABEL_18;
      }
      v13 = *(_OWORD **)(PageChains + 496);
LABEL_19:
      *(_QWORD *)v13 = a3;
      *((_QWORD *)v13 + 1) = BugCheckParameter2;
      *((_QWORD *)v13 + 2) = v9;
      *((_DWORD *)v13 + 8) = v5;
      v14 = (v9 >> 10) + 1;
      *((_QWORD *)v13 + 5) = a5;
      if ( (v9 & 0x3FF) == 0 )
      {
        v14 = v9 >> 10;
      }
      *((_QWORD *)v13 + 3) = v14;
      if ( v12 )
      {
        *(_QWORD *)(v12 + 520) = v14;
        *(_QWORD *)(v12 + 56) = ((48 * v9) >> 12) + 1;
        *(_QWORD *)(v12 + 504) = MiInitializeDynamicPfnsWorker;
        MiUseThreads(v12);
        MiDereferencePageChains((volatile signed __int32 *)v12);
      }
      else
      {
        MiInitializeDynamicPfnsWorker((__int64)v13, 0LL, -1LL);
      }
      BugCheckParameter2 += v9;
      v7 -= v9;
      if ( !v7 )
      {
        return;
      }
    }
    v12 = 0LL;
LABEL_18:
    v13 = v15;
    DWORD1(v16) = 0;
    goto LABEL_19;
  }
}
