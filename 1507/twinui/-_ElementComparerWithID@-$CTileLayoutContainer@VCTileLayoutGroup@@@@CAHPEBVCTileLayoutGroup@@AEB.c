/*
 * XREFs of ?_ElementComparerWithID@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@AEB_K@Z @ 0x180597260
 * Callers:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@_KP6AHPEBVCTileLayoutGroup@@AEB_K@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEB_KP6AHPEBVCTileLayoutGroup@@1@ZPEA_K@Z @ 0x180592B20 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayS_ea_180592B20.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 * Callees:
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::_ElementComparerWithID(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  return DefaultCompareValues<unsigned __int64>(&v3, a2);
}
