/*
 * XREFs of ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059AE8C
 * Callers:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059ADE4 (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 *     ?RemoveItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059BEA4 (-RemoveItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z.c)
 * Callees:
 *     ?CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z @ 0x18059CB74 (-CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z.c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutItem *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutItem *>>,CTileLayoutItem *,int (*)(CTileLayoutItem const *,CTileLayoutItem const *)>(
        _QWORD *a1,
        const struct CTileLayoutItem **a2,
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
    v12 = CTileLayoutItem::CompareByOrderAndID(*(const struct CTileLayoutItem **)(*a1 + 8 * v11), *a2);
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
    if ( (unsigned int)CTileLayoutItem::CompareByOrderAndID(*(const struct CTileLayoutItem **)(*a1 + 8 * v11 - 8), *a2) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
