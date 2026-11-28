/*
 * XREFs of ?_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z @ 0x1802C02C4
 * Callers:
 *     ?AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BFE20 (-AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CSet@I@@P.c)
 *     ?DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BFFE0 (-DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 *     ?RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C0190 (-RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpl.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall GridGrouping::CMFUSubGroupManager::_CheckUsed(
        GridGrouping::CMFUSubGroupManager *this,
        struct GridGrouping::IItemMFUSortData *a2)
{
  return (*(float (__fastcall **)(struct GridGrouping::IItemMFUSortData *))(*(_QWORD *)a2 + 24LL))(a2) != 0.0;
}
