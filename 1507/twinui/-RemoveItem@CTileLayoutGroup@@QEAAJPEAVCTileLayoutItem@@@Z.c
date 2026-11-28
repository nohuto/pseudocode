/*
 * XREFs of ?RemoveItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059BEA4
 * Callers:
 *     ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90 (-RemoveItem@CTileLayout@@UEAAJI@Z.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059AE8C (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStandardCompare.c)
 */

__int64 __fastcall CTileLayoutGroup::RemoveItem(CTileLayoutGroup *this, struct CTileLayoutItem *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  const struct CTileLayoutItem *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  result = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutItem *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutItem *>>,CTileLayoutItem *,int (*)(CTileLayoutItem const *,CTileLayoutItem const *)>(
             (_QWORD *)this + 1,
             &v7,
             a3,
             &v6);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v6 < v5 )
    {
      if ( v6 != v5 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 1) + 8 * v6),
          (const void *)(*((_QWORD *)this + 1) + 8 * v6 + 8),
          8 * (v5 - v6) - 8);
      --*((_QWORD *)this + 2);
      result = 0LL;
      *((_BYTE *)this + 72) = 1;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
