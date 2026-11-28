/*
 * XREFs of ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059ADE4
 * Callers:
 *     ?AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059AFBC (-AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059AE8C (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStandardCompare.c)
 *     ?CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z @ 0x18059CB74 (-CompareByOrderAndID@CTileLayoutItem@@SAHPEBV1@0@Z.c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<CTileLayoutItem *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutItem *>>,CTileLayoutItem *,int (*)(CTileLayoutItem const *,CTileLayoutItem const *)>(
        _QWORD *a1,
        const struct CTileLayoutItem **a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v5 = a1[1];
  if ( v5 )
  {
    v6 = CTileLayoutItem::CompareByOrderAndID(*(const struct CTileLayoutItem **)(*a1 + 8 * v5 - 8), *a2);
    if ( v6 )
    {
      if ( v6 < 0 )
      {
        v2 = a1[1];
        return CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 a1,
                 a2,
                 v2);
      }
      v8 = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutItem *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutItem *>>,CTileLayoutItem *,int (*)(CTileLayoutItem const *,CTileLayoutItem const *)>(
             a1,
             a2,
             v7,
             &v10);
      v2 = v10;
      if ( v8 < 0 )
        return CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 a1,
                 a2,
                 v2);
    }
    else
    {
      v2 = a1[1] - 1LL;
    }
    while ( v2 < a1[1]
         && !(unsigned int)CTileLayoutItem::CompareByOrderAndID(*(const struct CTileLayoutItem **)(*a1 + 8 * v2), *a2) )
      ++v2;
  }
  return CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
           a1,
           a2,
           v2);
}
