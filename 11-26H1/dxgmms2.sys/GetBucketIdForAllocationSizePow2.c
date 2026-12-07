/*
 * XREFs of GetBucketIdForAllocationSizePow2
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBucketIdForAllocationSizePow2(unsigned __int64 a1)
{
  int v2; // eax

  if ( a1 > 0x100000000LL )
  {
    return 21LL;
  }
  if ( !_BitScanReverse((unsigned int *)&v2, a1 >> 12) )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(v2 + 1);
  }
}
