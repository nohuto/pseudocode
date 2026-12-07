/*
 * XREFs of ?VidMmVerifyPreferredSegmentIsSubset@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@I@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 *     UpdateAllocationProperty
 * Callees:
 *     ValidatePreferredSegment
 */

char __fastcall VidMmVerifyPreferredSegmentIsSubset(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  unsigned int i; // ecx
  unsigned int v6; // eax

  v3 = 0;
  if ( g_Feature_IntelligentCarveout )
  {
    return ValidatePreferredSegment(a1, a2, a3);
  }
  if ( !(_DWORD)a2 )
  {
    return 1;
  }
  for ( i = 0; i < 0x1E; i += 6 )
  {
    v6 = ((unsigned int)a2 >> i) & 0x1F;
    if ( v6 )
    {
      v3 |= 1 << (v6 - 1);
    }
  }
  return (~a3 & v3) == 0;
}
