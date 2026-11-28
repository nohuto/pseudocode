/*
 * XREFs of ?_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z @ 0x1802BF930
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 *     ?DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BF140 (-DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PE.c)
 *     ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680 (-RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$C.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEBVCGroupItem@GridGrouping@@V_lambda_0081453ac771f73498abcb3360d8a97a_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@AEBQEBVCGroupItem@GridGrouping@@V_lambda_0081453ac771f73498abcb3360d8a97a_@@PEA_K@Z @ 0x1802BEAE8 (--$BinarySearch@V-$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 *     ?OnFindFailure@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEBAJAEBV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEBVCGroupItem@3@PEAUIGroupSorter@3@PEA_K@Z @ 0x1802BF2C0 (-OnFindFailure@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEBAJAEBV-$CCoSimpl.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::_FindSubGroup(
        GridGrouping::CStructuredSubGroupManager *this,
        const struct GridGrouping::CGroupItem *a2,
        unsigned __int64 *a3)
{
  __int64 result; // rax
  const struct GridGrouping::CGroupItem *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  result = SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<GridGrouping::CSubGroup *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>>,GridGrouping::CGroupItem const *,_lambda_0081453ac771f73498abcb3360d8a97a_>(
             (_QWORD *)this + 13,
             &v7,
             (__int64)this,
             a3);
  if ( (_DWORD)result == -2147319765 )
    return GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnFindFailure(
             (__int64)this + 16,
             (_QWORD *)this + 13,
             (__int64)a2,
             *((_QWORD *)this + 6),
             a3);
  return result;
}
