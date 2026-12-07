/*
 * XREFs of Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     CheckPartitionSegmentSupport
 * Callees:
 *     Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_featureState,
             3);
  }
}
