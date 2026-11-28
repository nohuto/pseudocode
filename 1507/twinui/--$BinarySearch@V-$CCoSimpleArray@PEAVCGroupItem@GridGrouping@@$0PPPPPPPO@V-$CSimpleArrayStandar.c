/*
 * XREFs of ??$BinarySearch@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_93227b3481a00f0c8cee5afc13f27f31_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_93227b3481a00f0c8cee5afc13f27f31_@@PEA_K@Z @ 0x1802BFAB4
 * Callers:
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFB94 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimple.c)
 * Callees:
 *     _lambda_ae2ee89f90a00938abcb977a6e86d124_::operator() @ 0x1802BFD20 (_lambda_ae2ee89f90a00938abcb977a6e86d124_--operator().c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_93227b3481a00f0c8cee5afc13f27f31_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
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
    v12 = lambda_ae2ee89f90a00938abcb977a6e86d124_::operator()(&v14, *(_QWORD *)(*a1 + 8 * v11), *a2);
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
    if ( (unsigned int)lambda_ae2ee89f90a00938abcb977a6e86d124_::operator()(&v14, *(_QWORD *)(*a1 + 8 * v11 - 8), *a2) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
