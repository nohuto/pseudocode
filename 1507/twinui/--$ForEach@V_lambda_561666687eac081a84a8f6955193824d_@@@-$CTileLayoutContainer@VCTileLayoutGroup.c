/*
 * XREFs of ??$ForEach@V_lambda_561666687eac081a84a8f6955193824d_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAXV_lambda_561666687eac081a84a8f6955193824d_@@@Z @ 0x180592F40
 * Callers:
 *     ?GetSnapPoints@CTileLayout@@UEAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180118020 (-GetSnapPoints@CTileLayout@@UEAAJW4SNAP_MODE@@PEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpleArraySt.c)
 * Callees:
 *     ?AppendColumnPositions@CTileLayoutGroup@@QEAAXPEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@N@Z @ 0x18059AFEC (-AppendColumnPositions@CTileLayoutGroup@@QEAAXPEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpleArraySt.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::ForEach<_lambda_561666687eac081a84a8f6955193824d_>(
        _QWORD *a1,
        _QWORD **a2)
{
  unsigned __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; i < a1[1]; ++i )
    result = CTileLayoutGroup::AppendColumnPositions(*(_QWORD *)(*a1 + 8 * i), **a2);
  return result;
}
