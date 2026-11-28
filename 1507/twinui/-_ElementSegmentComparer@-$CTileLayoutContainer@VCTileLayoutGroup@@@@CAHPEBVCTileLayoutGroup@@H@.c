/*
 * XREFs of ?_ElementSegmentComparer@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@H@Z @ 0x180597284
 * Callers:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@JP6AHPEBVCTileLayoutGroup@@H@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBJP6AHPEBVCTileLayoutGroup@@H@ZPEA_K@Z @ 0x180592978 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::_ElementSegmentComparer(__int64 a1, int a2)
{
  __int64 v2; // r8

  v2 = HIDWORD(*(_QWORD *)(a1 + 76));
  if ( (int)(v2 + HIDWORD(*(_QWORD *)(a1 + 84))) > a2 )
    return (int)v2 > a2;
  else
    return 0xFFFFFFFFLL;
}
