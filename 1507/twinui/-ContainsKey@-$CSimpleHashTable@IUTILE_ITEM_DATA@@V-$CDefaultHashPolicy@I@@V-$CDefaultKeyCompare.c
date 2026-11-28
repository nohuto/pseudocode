/*
 * XREFs of ?ContainsKey@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1801BE8AC
 * Callers:
 *     ?OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z @ 0x1802B2334 (-OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C (-s_LookupEntry@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
        __int64 a1,
        _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        *(_QWORD *)(a1 + 16),
                        *(_DWORD *)(a1 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
