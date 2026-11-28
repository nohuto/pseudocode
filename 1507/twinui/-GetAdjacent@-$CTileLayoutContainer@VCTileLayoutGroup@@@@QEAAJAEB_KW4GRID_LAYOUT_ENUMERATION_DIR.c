/*
 * XREFs of ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C
 * Callers:
 *     ?FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594A50 (-FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@.c)
 *     ?ForEachGroup@CTileLayout@@UEAAXP6A_N_K_J@Z1@Z @ 0x180594C50 (-ForEachGroup@CTileLayout@@UEAAXP6A_N_K_J@Z1@Z.c)
 *     ?GetAdjacentGroup@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594F30 (-GetAdjacentGroup@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERA.c)
 *     ?GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x1805951E0 (-GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetNearestItem@CTileLayout@@UEAAII@Z @ 0x180596440 (-GetNearestItem@CTileLayout@@UEAAII@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@_KP6AHPEBVCTileLayoutGroup@@AEB_K@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEB_KP6AHPEBVCTileLayoutGroup@@1@ZPEA_K@Z @ 0x180592B20 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayS_ea_180592B20.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  int v7; // ebx
  int v9; // r10d
  _QWORD *v10; // rcx
  char *v11; // rcx

  v5 = a5;
  v7 = a3;
  *a5 = 0LL;
  v9 = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,unsigned __int64,int (*)(CTileLayoutGroup const *,unsigned __int64 const &)>(
         a1,
         a2,
         a3,
         (unsigned __int64 *)&a5);
  if ( v9 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 != 1 )
        return (unsigned int)-2147418113;
      v10 = a5;
      if ( !a5 )
      {
        if ( (a4 & 1) != 0 )
          v10 = (_QWORD *)a1[1];
        else
          v9 = -2147483637;
      }
      v11 = (char *)v10 - 1;
    }
    else
    {
      v11 = (char *)a5 + 1;
      if ( (unsigned __int64)a5 + 1 >= a1[1] )
      {
        if ( (a4 & 1) != 0 )
          v11 = 0LL;
        else
          v9 = -2147483637;
      }
    }
    if ( v9 >= 0 )
      *v5 = **(_QWORD **)(*a1 + 8LL * (_QWORD)v11);
  }
  return (unsigned int)v9;
}
