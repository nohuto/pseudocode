/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18057B41C
 * Callers:
 *     ?InvalidateAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXI@Z @ 0x18057B2B0 (-InvalidateAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@PEAU2@@Z @ 0x18057B360 (-_AddUpdateItem@-$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V-$CDefaultHashPolicy.c)
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileExpiryStatus@@PEAV2@@Z @ 0x18059A5BC (-_AddUpdateItem@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        __int64 a1)
{
  unsigned int v1; // r8d
  void **v2; // r9
  unsigned __int64 v3; // rcx

  v1 = 0;
  v2 = (void **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    if ( is_mul_ok(v3, 0x14uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)v3, 64, 20 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
