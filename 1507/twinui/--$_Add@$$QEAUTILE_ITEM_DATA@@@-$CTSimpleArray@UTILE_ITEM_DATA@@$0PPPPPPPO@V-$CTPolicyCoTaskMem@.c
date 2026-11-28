/*
 * XREFs of ??$_Add@$$QEAUTILE_ITEM_DATA@@@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ$$QEAUTILE_ITEM_DATA@@PEA_K@Z @ 0x180127884
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448 (-_FindDelta@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CSimpl.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 *     ?CreateFileSystemTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@W4TOUCHVIEW_VIEW_MODE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B671C (-CreateFileSystemTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPP.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ_K0@Z @ 0x1801276F4 (-_EnsureCapacity@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DAT.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
        _QWORD *a1,
        __int64 a2,
        IMalloc *a3)
{
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r14

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_EnsureCapacity(
               (__int64)a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = 80LL * a1[1] + *a1 - 80LL;
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)a2;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v7 + 32) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(v7 + 48) = *(_QWORD *)(a2 + 48);
      v8 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v7 + 56) = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(v7 + 64) = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      *(_BYTE *)(v7 + 72) = *(_BYTE *)(a2 + 72);
    }
  }
  return (unsigned int)v4;
}
