/*
 * XREFs of ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3D90
 * Callers:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@AEBQEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@PEA_K@Z @ 0x1802BEA6C (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CSimpleArra.c)
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3C38 (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@_ea_1802C3C38.c)
 *     ?DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802C3F84 (-DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_0f18588d3a8387720c73c75d7fcbffe3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_0f18588d3a8387720c73c75d7fcbffe3_@@PEA_K@Z @ 0x1802C3CB0 (--$BinarySearch@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimpl_ea_1802C3CB0.c)
 *     _lambda_78cf053dd8188fe563812d044b0171b2_::operator() @ 0x1802C3E28 (_lambda_78cf053dd8188fe563812d044b0171b2_--operator().c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v5; // rax
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v5 = a1[1];
  v8 = -2147319765;
  if ( v5 )
  {
    v9 = lambda_78cf053dd8188fe563812d044b0171b2_::operator()(&v12, *(_QWORD *)(*a1 + 8 * v5 - 8), *a2);
    if ( v9 )
    {
      if ( v9 >= 0 )
        return (unsigned int)SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_0f18588d3a8387720c73c75d7fcbffe3_>(
                               a1,
                               a2,
                               v12,
                               a4);
      v10 = a1[1];
    }
    else
    {
      v8 = 0;
      v10 = a1[1] - 1LL;
    }
    *a4 = v10;
  }
  return v8;
}
