/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1804185C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18040F4EC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180411410 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::SetCachedView(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  int v9; // edi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v10; // rsi
  void *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rbx
  _BYTE v15[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
         a2,
         0LL);
  v7 = (_QWORD *)((char *)this + 1176);
  v9 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v7,
         v8,
         v6,
         &v16);
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)v15);
  if ( v9 < 0 )
  {
    v10 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
            (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
            a2,
            a3);
    v9 = 0;
    v12 = v7[1];
    if ( v12 != v7[3]
      || (v9 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                 (__int64)v7,
                 v12 + 1,
                 v11),
          v9 >= 0) )
    {
      v13 = *v7 + 24 * v7[1]++;
      if ( v13 )
      {
        *(_QWORD *)v13 = *(_QWORD *)v10;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)v13);
        *(_QWORD *)(v13 + 8) = *((_QWORD *)v10 + 1);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v13 + 8));
        *(_BYTE *)(v13 + 16) = *((_BYTE *)v10 + 16);
      }
    }
    Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)v15);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(*v7 + 24 * v16 + 8), (__int64)a3);
  }
  return (unsigned int)v9;
}
