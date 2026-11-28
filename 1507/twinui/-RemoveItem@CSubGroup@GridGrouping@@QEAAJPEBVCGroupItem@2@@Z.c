/*
 * XREFs of ?RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z @ 0x1802C4100
 * Callers:
 *     ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680 (-RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$C.c)
 *     ?RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C0190 (-RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpl.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_0f18588d3a8387720c73c75d7fcbffe3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_0f18588d3a8387720c73c75d7fcbffe3_@@PEA_K@Z @ 0x1802C3CB0 (--$BinarySearch@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimpl_ea_1802C3CB0.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::RemoveItem(
        GridGrouping::CSubGroup *this,
        const struct GridGrouping::CGroupItem *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  const struct GridGrouping::CGroupItem *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = 0LL;
  result = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_0f18588d3a8387720c73c75d7fcbffe3_>(
             this,
             &v5,
             (__int64)this,
             &v4);
  if ( (int)result >= 0 )
    return CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
             this,
             v4);
  return result;
}
