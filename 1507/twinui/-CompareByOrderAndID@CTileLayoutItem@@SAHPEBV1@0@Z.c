/*
 * XREFs of ?CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z @ 0x18059CB74
 * Callers:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059ADE4 (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059AE8C (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStandardCompare.c)
 * Callees:
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall CTileLayoutItem::CompareByOrderAndID(
        const struct CTileLayoutItem *a1,
        const struct CTileLayoutItem *a2)
{
  __int64 result; // rax
  _DWORD *v3; // r8
  _DWORD *v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9

  result = DefaultCompareValues<unsigned __int64>((_QWORD *)a1 + 2, (_QWORD *)a2 + 2);
  if ( !(_DWORD)result )
  {
    result = DefaultCompareValues<unsigned int>(v4, v3);
    if ( !(_DWORD)result && v5 != v6 )
      return v5 < v6 ? 1 : -1;
  }
  return result;
}
