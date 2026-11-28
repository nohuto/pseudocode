/*
 * XREFs of ?_ElementComparer@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@0@Z @ 0x180597230
 * Callers:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@PEAVCTileLayoutGroup@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBQEAVCTileLayoutGroup@@P6AHPEBV2@2@ZPEA_K@Z @ 0x180592A4C (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayS_ea_180592A4C.c)
 *     ?_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x18059708C (-_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 * Callees:
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::_ElementComparer(__int64 *a1, __int64 *a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  v3 = *a2;
  return DefaultCompareValues<unsigned __int64>(&v4, &v3);
}
