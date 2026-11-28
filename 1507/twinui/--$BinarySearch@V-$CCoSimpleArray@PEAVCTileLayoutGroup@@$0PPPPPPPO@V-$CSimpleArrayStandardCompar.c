/*
 * XREFs of ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@JP6AHPEBVCTileLayoutGroup@@H@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBJP6AHPEBVCTileLayoutGroup@@H@ZPEA_K@Z @ 0x180592978
 * Callers:
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ??$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_1bba568d947fd4a2591a254269d27784_@@@Z @ 0x1801BF704 (--$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@-$CTileLayoutContainer@VCTileL.c)
 *     ??$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_95897f55df7a198a244ec15d33c38993_@@@Z @ 0x180592E88 (--$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@-$CTileLayoutContainer@VCTileL.c)
 * Callees:
 *     ?_ElementSegmentComparer@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@H@Z @ 0x180597284 (-_ElementSegmentComparer@-$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@H@.c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
        _QWORD *a1,
        unsigned int *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CTileLayoutContainer<CTileLayoutGroup>::_ElementSegmentComparer(*(_QWORD *)(*a1 + 8 * v11), *a2);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)CTileLayoutContainer<CTileLayoutGroup>::_ElementSegmentComparer(
                         *(_QWORD *)(*a1 + 8 * v11 - 8),
                         *a2) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
