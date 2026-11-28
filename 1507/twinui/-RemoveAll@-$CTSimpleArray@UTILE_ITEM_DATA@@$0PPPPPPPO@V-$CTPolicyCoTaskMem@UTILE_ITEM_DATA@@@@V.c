/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 *     ?OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z @ 0x1802B2334 (-OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?UpdateTileItems@CTileItemDataSource@@UEAAJAEBV?$CSet@I@@@Z @ 0x1802B2D30 (-UpdateTileItems@CTileItemDataSource@@UEAAJAEBV-$CSet@I@@@Z.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(
        LPVOID *a1)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  char *v4; // r14
  __int64 v5; // r15
  __int64 v6; // r15

  if ( *a1 )
  {
    v2 = 0LL;
    if ( a1[1] )
    {
      v3 = 0LL;
      do
      {
        v4 = (char *)*a1;
        v5 = *(_QWORD *)((char *)*a1 + v3 + 64);
        if ( v5 )
        {
          *(_QWORD *)&v4[v3 + 64] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v6 = *(_QWORD *)&v4[v3 + 56];
        if ( v6 )
        {
          *(_QWORD *)&v4[v3 + 56] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ++v2;
        v3 += 80LL;
      }
      while ( v2 < (unsigned __int64)a1[1] );
    }
    CoTaskMemFree(*a1);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[3] = 0LL;
}
