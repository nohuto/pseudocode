/*
 * XREFs of ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 *     HandlePromotionCandidates
 *     UpdateAllocationProperty
 * Callees:
 *     VidMmGetMostPreferredSegment_New
 */

__int64 __fastcall VidMmGetMostPreferredSegment(__int64 a1, unsigned __int64 a2, _BYTE *a3, _BYTE *a4)
{
  __int64 v4; // r10
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdx

  v4 = 0LL;
  if ( g_Feature_IntelligentCarveout )
  {
    return VidMmGetMostPreferredSegment_New(a1, a2, a3, a4);
  }
  if ( (_DWORD)a2 )
  {
    if ( (a2 & 0x1F) != 0 )
    {
      v7 = (unsigned __int16)((a2 & 0x1F) - 1);
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8 * v7);
      v4 = (v8 + 8) & -(__int64)(v8 != 0);
      v9 = *(_DWORD *)(a1 + 100);
      *a3 = _bittest(&v9, v7);
    }
    else
    {
      v10 = ((unsigned int)a2 >> 6) & 0x1F;
      if ( v10 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * (unsigned __int16)(v10 - 1));
        return (v11 + 8) & -(__int64)(v11 != 0);
      }
    }
  }
  return v4;
}
