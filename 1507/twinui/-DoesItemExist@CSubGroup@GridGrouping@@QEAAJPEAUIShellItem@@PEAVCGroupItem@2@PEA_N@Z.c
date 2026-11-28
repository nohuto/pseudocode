/*
 * XREFs of ?DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802C3F84
 * Callers:
 *     ?DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BF140 (-DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PE.c)
 *     ?DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BFFE0 (-DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 * Callees:
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3D90 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPP_ea_1802C3D90.c)
 *     ?_ExtractItemData@CSubGroup@GridGrouping@@AEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C41E8 (-_ExtractItemData@CSubGroup@GridGrouping@@AEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::DoesItemExist(
        GridGrouping::CSubGroup *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        bool *a4)
{
  __int64 result; // rax
  struct GridGrouping::CGroupItem *v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a3;
  *a4 = 0;
  result = GridGrouping::CSubGroup::_ExtractItemData(this, a2, a3);
  if ( (int)result < 0
    || (result = SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
                   this,
                   &v7,
                   (__int64)this,
                   &v8),
        (int)result < 0) )
  {
    if ( (_DWORD)result == -2147319765 )
    {
      *a4 = 0;
      return 0LL;
    }
  }
  else
  {
    *a4 = 1;
  }
  return result;
}
