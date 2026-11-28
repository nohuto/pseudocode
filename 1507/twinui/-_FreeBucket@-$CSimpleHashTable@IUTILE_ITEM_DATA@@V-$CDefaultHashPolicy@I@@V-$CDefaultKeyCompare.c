/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1801BE868
 * Callers:
 *     ?_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801258BC (-_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArray.c)
 * Callees:
 *     ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4 (--1TILE_ITEM_DATA@@QEAA@XZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *a2 == 1 )
  {
    *a2 = 2;
    TILE_ITEM_DATA::~TILE_ITEM_DATA((TILE_ITEM_DATA *)(a2 + 2));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
