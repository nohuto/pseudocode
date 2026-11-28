/*
 * XREFs of ?CreateFileSystemTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@W4TOUCHVIEW_VIEW_MODE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B671C
 * Callers:
 *     ?CreateTileItemData@CFileSystemTileItemDataFactory@@UEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B1AB0 (-CreateTileItemData@CFileSystemTileItemDataFactory@@UEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Add@$$QEAUTILE_ITEM_DATA@@@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ$$QEAUTILE_ITEM_DATA@@PEA_K@Z @ 0x180127884 (--$_Add@$$QEAUTILE_ITEM_DATA@@@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4 (--1TILE_ITEM_DATA@@QEAA@XZ.c)
 *     ?CFileSystemTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B6674 (-CFileSystemTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayo.c)
 */

__int64 __fastcall CreateFileSystemTileItemData(__int64 *a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v4; // r15
  int v8; // ebx
  unsigned __int64 i; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  IMalloc *v13; // r8
  __int128 v15; // [rsp+20h] [rbp-69h] BYREF
  __int128 v16; // [rsp+30h] [rbp-59h]
  __int128 v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+50h] [rbp-39h]
  _OWORD v19[3]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+90h] [rbp+7h] BYREF
  __int64 v22; // [rsp+98h] [rbp+Fh] BYREF
  char v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v25; // [rsp+108h] [rbp+7Fh]

  v25 = a4;
  v4 = a1[1];
  v8 = 0;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( v8 < 0 )
      break;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 8 * i) + 64LL))(
           *(_QWORD *)(*a1 + 8 * i),
           0LL,
           0LL);
    if ( v8 >= 0 )
    {
      v10 = *a1;
      v24 = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**(_QWORD **)(v10 + 8 * i) + 72LL))(
             *(_QWORD *)(v10 + 8 * i),
             &IHID_ShellItem,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v24);
      if ( v8 >= 0 )
      {
        LODWORD(v15) = 0;
        *(_QWORD *)&v17 = -1LL;
        *((_QWORD *)&v15 + 1) = 0LL;
        *(_QWORD *)&v16 = 0LL;
        *((_QWORD *)&v16 + 1) = 0x100000000LL;
        *((_QWORD *)&v17 + 1) = 0x100000000LL;
        v18 = 0LL;
        v8 = CFileSystemTileLayoutData_CreateFromShellItem(v24, a2, (__int64)&v15, a3);
        if ( v8 >= 0 )
        {
          v11 = *a1;
          v19[0] = v15;
          v12 = *(_QWORD *)(v11 + 8 * i);
          v19[1] = v16;
          v21 = v24;
          v19[2] = v17;
          v20 = v18;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
          v22 = v12;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v22);
          v23 = 0;
          v8 = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
                 v25,
                 (__int64)v19,
                 v13);
          TILE_ITEM_DATA::~TILE_ITEM_DATA((TILE_ITEM_DATA *)v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
  }
  return (unsigned int)v8;
}
