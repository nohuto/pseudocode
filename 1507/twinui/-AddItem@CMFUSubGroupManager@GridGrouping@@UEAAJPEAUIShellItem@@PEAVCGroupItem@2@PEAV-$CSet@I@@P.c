/*
 * XREFs of ?AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BFE20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFA3C (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z @ 0x1802C02C4 (-_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z.c)
 *     ?_PopulateMFUData@CMFUSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEAPEAUIItemMFUSortData@2@@Z @ 0x1802C050C (-_PopulateMFUData@CMFUSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEAPEA.c)
 *     ?_UpdateSubGroupLabel@CMFUSubGroupManager@GridGrouping@@AEAAJ_N0PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C07DC (-_UpdateSubGroupLabel@CMFUSubGroupManager@GridGrouping@@AEAAJ_N0PEAV-$CSet@I@@PEAV-$CCoSimpleArr.c)
 *     ?AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C3E84 (-AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::AddItem(
        GridGrouping::CMFUSubGroupManager *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        __int64 *a4,
        __int64 a5)
{
  GridGrouping::CMFUSubGroupManager *v9; // rcx
  int updated; // ebx
  bool v11; // bp
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  struct GridGrouping::IItemMFUSortData *v16[7]; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF
  struct GridGrouping::CGroupItem *v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = a3;
  v16[0] = 0LL;
  *((_BYTE *)this + 120) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  updated = GridGrouping::CMFUSubGroupManager::_PopulateMFUData(this, a2, a3, v16);
  if ( updated >= 0 )
  {
    v11 = GridGrouping::CMFUSubGroupManager::_CheckUsed(v9, v16[0]);
    if ( v11 )
      v12 = SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_ae2ee89f90a00938abcb977a6e86d124_>(
              (_QWORD *)this + 11,
              &v18,
              this);
    else
      v12 = GridGrouping::CSubGroup::AddItem(*((GridGrouping::CSubGroup **)this + 7), a2, a3);
    updated = v12;
    if ( v12 >= 0 )
    {
      LOBYTE(v14) = v11;
      LOBYTE(v13) = 1;
      updated = GridGrouping::CMFUSubGroupManager::_UpdateSubGroupLabel((_DWORD)this, v13, v14, (_DWORD)a4, a5);
      if ( updated >= 0 )
      {
        v17 = *((_DWORD *)a3 + 4);
        updated = CSet<unsigned int>::Add(a4, (__int64)&v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  return (unsigned int)updated;
}
