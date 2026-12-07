/*
 * XREFs of ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 *     ??1?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@MEAA@XZ
 *     ??1?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@UEAA@XZ
 *     ??1?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@UEAA@XZ
 *     ??1?$ListProxyCommon@VBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@I@Bamo@Microsoft@@UEAA@XZ
 *     ??1BaseBamoConnectionImpl@BamoImpl@Microsoft@@MEAA@XZ
 *     ?OnBrushesChanged@CEffectBrush@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<unsigned int>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
