/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C
 * Callers:
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCH.c)
 *     ?InvalidateAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXI@Z @ 0x18057B2B0 (-InvalidateAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@PEAU2@@Z @ 0x18057B360 (-_AddUpdateItem@-$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V-$CDefaultHashPolicy.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18057B464 (-_RehashTable@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileExpiryStatus@@@Z @ 0x18059A214 (-GetItemPtr@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileExpiryStatus@@PEAV2@@Z @ 0x18059A5BC (-_AddUpdateItem@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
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
    v8 = *(_DWORD *)(v6 + 20 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 20 * v5 + 4) == *(_DWORD *)a3 )
      return v6 + 20 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 20 * v5;
}
