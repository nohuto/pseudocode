/*
 * XREFs of ?RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C0190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_ae2ee89f90a00938abcb977a6e86d124_@@PEA_K@Z @ 0x1802BFB94 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V-$CSimple.c)
 *     ?_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z @ 0x1802C02C4 (-_CheckUsed@CMFUSubGroupManager@GridGrouping@@AEBA_NPEAUIItemMFUSortData@2@@Z.c)
 *     ?_UpdateSubGroupLabel@CMFUSubGroupManager@GridGrouping@@AEAAJ_N0PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C07DC (-_UpdateSubGroupLabel@CMFUSubGroupManager@GridGrouping@@AEAAJ_N0PEAV-$CSet@I@@PEAV-$CCoSimpleArr.c)
 *     ?RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z @ 0x1802C4100 (-RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::RemoveItem(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  void (__fastcall ***v6)(_QWORD, GUID *, struct GridGrouping::IItemMFUSortData **); // rdi
  GridGrouping::CMFUSubGroupManager *v9; // rcx
  bool v10; // r15
  int updated; // ebx
  int v12; // eax
  int v13; // r8d
  void *v14; // r8
  __int64 v15; // rdx
  int v16; // edi
  _DWORD *v17; // rdx
  unsigned __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  struct GridGrouping::IItemMFUSortData *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  v21 = a2;
  v20 = 0LL;
  *(_BYTE *)(a1 + 120) = 1;
  v6 = *(void (__fastcall ****)(_QWORD, GUID *, struct GridGrouping::IItemMFUSortData **))(a2 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  (**v6)(v6, &GUID_df4f72d7_8acd_4d3d_9f57_e17462c93a6c, &v20);
  v10 = GridGrouping::CMFUSubGroupManager::_CheckUsed(v9, v20);
  if ( v10 )
  {
    v19 = 0LL;
    updated = SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_ae2ee89f90a00938abcb977a6e86d124_>(
                (_QWORD *)(a1 + 88),
                &v21,
                a1,
                &v19);
    if ( updated < 0 )
      goto LABEL_11;
    v12 = CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
            (_QWORD *)(a1 + 88),
            v19);
  }
  else
  {
    v12 = GridGrouping::CSubGroup::RemoveItem(
            *(GridGrouping::CSubGroup **)(a1 + 56),
            (const struct GridGrouping::CGroupItem *)a2);
  }
  updated = v12;
  if ( v12 >= 0 )
  {
    LOBYTE(v13) = v10;
    updated = GridGrouping::CMFUSubGroupManager::_UpdateSubGroupLabel(a1, 0, v13, a3, (__int64)a4);
    if ( updated >= 0 )
    {
      v15 = a4[1];
      updated = 0;
      v16 = *(_DWORD *)(a2 + 16);
      if ( v15 != a4[3]
        || (updated = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                        (__int64)a4,
                        v15 + 1,
                        v14),
            updated >= 0) )
      {
        v17 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v17 )
          *v17 = v16;
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)updated;
}
