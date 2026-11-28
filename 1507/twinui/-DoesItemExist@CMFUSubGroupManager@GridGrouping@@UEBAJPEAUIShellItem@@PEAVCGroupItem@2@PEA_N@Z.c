/*
 * XREFs of ?DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BFFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFB94 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimple.c)
 *     ?_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z @ 0x1802C02C4 (-_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z.c)
 *     ?_PopulateMFUData@CMFUSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEAPEAUIItemMFUSortData@2@@Z @ 0x1802C050C (-_PopulateMFUData@CMFUSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEAPEA.c)
 *     ?DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802C3F84 (-DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::DoesItemExist(
        GridGrouping::CSubGroup **this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        bool *a4)
{
  GridGrouping::CMFUSubGroupManager *v8; // rcx
  int DoesItemExist; // ebx
  unsigned __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  struct GridGrouping::CGroupItem *v12; // [rsp+60h] [rbp+18h] BYREF
  struct GridGrouping::IItemMFUSortData *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v13 = 0LL;
  *a4 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  DoesItemExist = GridGrouping::CMFUSubGroupManager::_PopulateMFUData(
                    (GridGrouping::CMFUSubGroupManager *)this,
                    a2,
                    a3,
                    &v13);
  if ( DoesItemExist >= 0 )
  {
    if ( GridGrouping::CMFUSubGroupManager::_CheckUsed(v8, v13) )
    {
      v11[0] = 0LL;
      DoesItemExist = SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_ae2ee89f90a00938abcb977a6e86d124_>(
                        this + 11,
                        &v12,
                        (__int64)this,
                        v11);
      if ( DoesItemExist >= 0 )
        *a4 = 1;
    }
    else
    {
      DoesItemExist = GridGrouping::CSubGroup::DoesItemExist(this[7], a2, a3, a4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)DoesItemExist;
}
