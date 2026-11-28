/*
 * XREFs of ?GetItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1D4C
 * Callers:
 *     ?GetTileItem@CTileItemDataSource@@UEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B1E80 (-GetTileItem@CTileItemDataSource@@UEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 *     ?GetTileLayoutData@CTileItemDataSource@@UEAAJIPEAVCTileLayoutData@@@Z @ 0x1802B20F0 (-GetTileLayoutData@CTileItemDataSource@@UEAAJIPEAVCTileLayoutData@@@Z.c)
 *     ?SetItemView@CTileItemDataSource@@UEAAJII@Z @ 0x1802B2BC0 (-SetItemView@CTileItemDataSource@@UEAAJII@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C (-s_LookupEntry@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ??4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z @ 0x1802B1954 (--4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *(_QWORD *)(a1 + 16),
                         *(_DWORD *)(a1 + 4),
                         a2),
        *v5 == 1) )
  {
    TILE_ITEM_DATA::operator=(a3, (__int64)(v5 + 2));
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
