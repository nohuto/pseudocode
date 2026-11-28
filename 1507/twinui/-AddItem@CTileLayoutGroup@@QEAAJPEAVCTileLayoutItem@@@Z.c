/*
 * XREFs of ?AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059AFBC
 * Callers:
 *     _lambda_b557cc959e9c0ef85098a44330dc3a90_::operator() @ 0x180593544 (_lambda_b557cc959e9c0ef85098a44330dc3a90_--operator().c)
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@PEAVCTileLayoutItem@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutItem@@@@@@AEBQEAVCTileLayoutItem@@P6AHPEBV2@2@ZPEA_K@Z @ 0x18059ADE4 (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCTileLayoutItem@@$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 */

__int64 __fastcall CTileLayoutGroup::AddItem(CTileLayoutGroup *this, struct CTileLayoutItem *a2)
{
  __int64 result; // rax
  const struct CTileLayoutItem *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  result = SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<CTileLayoutItem *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutItem *>>,CTileLayoutItem *,int (*)(CTileLayoutItem const *,CTileLayoutItem const *)>(
             (_QWORD *)this + 1,
             &v4);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 72) = 1;
  return result;
}
