/*
 * XREFs of ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFB94
 * Callers:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFA3C (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BFFE0 (-DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 *     ?RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C0190 (-RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpl.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_93227b3481a00f0c8cee5afc13f27f31_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_93227b3481a00f0c8cee5afc13f27f31_@@PEA_K@Z @ 0x1802BFAB4 (--$BinarySearch@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _lambda_ae2ee89f90a00938abcb977a6e86d124_::operator() @ 0x1802BFD20 (_lambda_ae2ee89f90a00938abcb977a6e86d124_--operator().c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_ae2ee89f90a00938abcb977a6e86d124_>(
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
    v9 = lambda_ae2ee89f90a00938abcb977a6e86d124_::operator()(&v12, *(_QWORD *)(*a1 + 8 * v5 - 8), *a2);
    if ( v9 )
    {
      if ( v9 >= 0 )
        return (unsigned int)SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_93227b3481a00f0c8cee5afc13f27f31_>(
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
