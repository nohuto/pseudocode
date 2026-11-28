/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C
 * Callers:
 *     ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448 (-_FindDelta@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CSimpl.c)
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 *     ?_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801258BC (-_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1801BE8AC (-ContainsKey@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?GetItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1D4C (-GetItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v6; // eax
  unsigned __int64 i; // r11
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // ecx
  _DWORD *v11; // r8

  v6 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % a2;
  v10 = -1;
  while ( 1 )
  {
    v11 = (_DWORD *)(a1 + 88LL * v9);
    if ( *v11 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_9;
    }
    if ( !*v11 )
      break;
LABEL_9:
    if ( *v11 == 1 && v11[1] == *a3 )
      return a1 + 88LL * v9;
    v9 = (v9 + 1) % a2;
  }
  if ( v10 != -1 )
    v9 = v10;
  return a1 + 88LL * v9;
}
