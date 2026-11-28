/*
 * XREFs of ??$element_cast@VCGridTower@@@@YAPEAVCGridTower@@PEAVElement@DirectUI@@@Z @ 0x1802E50C4
 * Callers:
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoint@Geometry@@@Z @ 0x1802FC1B8 (-_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoin.c)
 * Callees:
 *     ??$IsSubclassOf@VCGridTower@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802E4DEC (--$IsSubclassOf@VCGridTower@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CGridTower>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CGridTower>(a1) )
    return a1;
  return v1;
}
