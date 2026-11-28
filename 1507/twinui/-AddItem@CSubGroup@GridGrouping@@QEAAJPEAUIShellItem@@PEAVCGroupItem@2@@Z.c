/*
 * XREFs of ?AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C3E84
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 *     ?AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BFE20 (-AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CSet@I@@P.c)
 * Callees:
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3C38 (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@_ea_1802C3C38.c)
 *     ?_ExtractItemData@CSubGroup@GridGrouping@@AEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C41E8 (-_ExtractItemData@CSubGroup@GridGrouping@@AEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::AddItem(
        GridGrouping::CSubGroup *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3)
{
  __int64 result; // rax
  struct GridGrouping::CGroupItem *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  result = GridGrouping::CSubGroup::_ExtractItemData(this, a2, a3);
  if ( (int)result >= 0 )
    return SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
             this,
             &v5,
             this);
  return result;
}
