/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_329debe7479a382d3f5e0a3485fa224a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC2F0
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_ba535e3bae3317b065ded94b20b15654_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ba535e3bae3317b065ded94b20b15654_@@@Z @ 0x1802CB4E4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_ba535e3bae3317b065ded94b20b15654_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8 (-_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ.c)
 *     ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158 (-NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_329debe7479a382d3f5e0a3485fa224a_>(
        unsigned int ****a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rsi
  unsigned int **v4; // rbx
  unsigned int *v5; // rdi
  bool ShouldShrinkTilesManuallyForRearrange; // al
  __int64 v7; // r9
  __int64 v8; // r8

  v3 = *a3;
  v4 = **a1;
  v5 = v4[2];
  ShouldShrinkTilesManuallyForRearrange = CTileView::_ShouldShrinkTilesManuallyForRearrange((CTileView *)v4[1]);
  LOBYTE(v7) = *(_BYTE *)v5;
  LOBYTE(v8) = ShouldShrinkTilesManuallyForRearrange;
  CGridGroup::NotifyScalingStatusChanged(v3, **v4, v8, v7);
  return 1LL;
}
