/*
 * XREFs of CheckPartitionSegmentSupport
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 * Callees:
 *     Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall CheckPartitionSegmentSupport(__int64 a1, __int64 a2, __int16 a3)
{
  int v6; // eax
  int v7; // ecx
  bool result; // al

  result = 0;
  if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
  {
    v6 = *(_DWORD *)(a2 + 28);
    if ( (v6 & 4) == 0
      && (v6 & 0xA0) == 0
      && (**(_DWORD **)(a2 + 392) & 0x30) == 0
      && (!(unsigned int)Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline()
       || (**(_DWORD **)(a2 + 392) & 0x8000) == 0) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 360) + 48LL) )
      {
        if ( (**(_DWORD **)(a2 + 392) & 0x10020008) == 0 )
        {
          v7 = *(_DWORD *)(a2 + 24);
          if ( (v7 & 4) == 0
            && (*(_DWORD *)(a2 + 28) & 0x10000) == 0
            && (v7 & 0x1000000) == 0
            && !*(_QWORD *)(a2 + 360)
            && ((unsigned int)Feature_Servicing_GraphicsKernel_CarveoutPromotionFix__private_IsEnabledDeviceUsageNoInline()
              ? a3 == 0
              : *(_WORD *)(*(_QWORD *)a2 + 16LL) == 0) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
