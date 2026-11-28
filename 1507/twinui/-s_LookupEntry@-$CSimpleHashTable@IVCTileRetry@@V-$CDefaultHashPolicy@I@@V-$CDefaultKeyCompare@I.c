/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A11C
 * Callers:
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileRetry@@@Z @ 0x180599DB8 (-GetItemPtr@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@V.c)
 *     ?UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x180599EC0 (-UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileRetry@@PEAV2@@Z @ 0x180599F98 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18059A050 (-_RehashTable@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash(a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 24 * v5 + 4) == *(_DWORD *)a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
