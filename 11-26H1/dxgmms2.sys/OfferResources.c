/*
 * XREFs of OfferResources
 * Callers:
 *     ?OfferResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?OfferAllocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall OfferResources(__int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx

  IsEnabledDeviceUsageNoInline = Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline();
  v5 = *(_DWORD *)(a2 + 64);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (v5 & 1) != 0 )
    {
      v6 = *(_QWORD *)(a2 + 72);
      if ( *(_DWORD *)(v6 + 108) == 1 )
      {
        if ( *(_DWORD *)(*(_QWORD *)a2 + 72LL) == 2 )
        {
LABEL_5:
          VIDMM_SEGMENT::OfferAllocation((VIDMM_GLOBAL **)v6, (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2);
          return;
        }
        return;
      }
    }
LABEL_6:
    v7 = (_QWORD *)(a2 + 104);
    v8 = *(_QWORD **)(a1 + 1904);
    if ( *v8 != a1 + 1896 )
    {
      __fastfail(3u);
    }
    *v7 = a1 + 1896;
    v7[1] = v8;
    *v8 = v7;
    *(_QWORD *)(a1 + 1904) = v7;
    return;
  }
  if ( (v5 & 5) != 1 )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 72LL) == 2 )
  {
    v6 = *(_QWORD *)(a2 + 72);
    goto LABEL_5;
  }
}
