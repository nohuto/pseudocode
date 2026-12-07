/*
 * XREFs of Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?VidMmAllocatePagesFromPartition@@YAJPEAUVIDMM_PARTITION@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_GLOBAL_ALLOC@@_KW4_MEMORY_CACHING_TYPE@@W4VIDMM_PARTITION_ALLOCATE_FLAGS@@PEAPEAU_MDL@@@Z
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 *     OfferResources
 *     ProcessSystemMemoryOfferList
 *     VidMmGetIntelligentCarveoutInformation
 * Callees:
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledFallback
 */

__int64 Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GraphicsKernel_Ic2609DFixes__private_featureState & 0x10) != 0 )
  {
    return Feature_GraphicsKernel_Ic2609DFixes__private_featureState & 1;
  }
  else
  {
    return Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledFallback(
             (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_featureState,
             3);
  }
}
