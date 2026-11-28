/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 *     ?OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z @ 0x1802B2334 (-OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemView@CTileItemDataSource@@UEAAJII@Z @ 0x1802B2BC0 (-SetItemView@CTileItemDataSource@@UEAAJII@Z.c)
 *     ?UpdateTileItems@CTileItemDataSource@@UEAAJAEBV?$CSet@I@@@Z @ 0x1802B2D30 (-UpdateTileItems@CTileItemDataSource@@UEAAJAEBV-$CSet@I@@@Z.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180127150 (-_RehashTable@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C (-s_LookupEntry@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ??0TILE_ITEM_DATA@@QEAA@AEBU0@@Z @ 0x1801BE688 (--0TILE_ITEM_DATA@@QEAA@AEBU0@@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BE744 (-_EnsureSet@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ??4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z @ 0x1802B1954 (--4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        _DWORD *a3,
        const struct TILE_ITEM_DATA *a4)
{
  int v8; // edi
  unsigned int v9; // edx
  _DWORD *v10; // rax
  _DWORD *v11; // rsi

  v8 = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v9 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = 2 * v9 - 1;
  }
  v8 = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = (_DWORD *)CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      *(_QWORD *)(a1 + 16),
                      *(_DWORD *)(a1 + 4),
                      a3);
    v11 = v10;
    if ( *v10 == 1 )
    {
      if ( a2 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v8 = 0;
        TILE_ITEM_DATA::operator=(v10 + 2, a4);
      }
    }
    else
    {
      if ( *v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      v10[1] = *a3;
      TILE_ITEM_DATA::TILE_ITEM_DATA((TILE_ITEM_DATA *)(v10 + 2), a4);
      *v11 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v8;
}
