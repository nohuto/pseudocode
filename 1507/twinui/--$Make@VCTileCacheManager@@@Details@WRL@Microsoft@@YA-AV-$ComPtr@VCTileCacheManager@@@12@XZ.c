/*
 * XREFs of ??$Make@VCTileCacheManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheManager@@@12@XZ @ 0x18012F330
 * Callers:
 *     ?s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUITileCacheManager@@@Z @ 0x18012F1C4 (-s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUI.c)
 * Callees:
 *     ??0CTileCacheManager@@QEAA@XZ @ 0x180100434 (--0CTileCacheManager@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CTileCacheManager **__fastcall Microsoft::WRL::Details::Make<CTileCacheManager>(CTileCacheManager **a1)
{
  void *v2; // rax
  CTileCacheManager *v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0xA0uLL);
    v3 = CTileCacheManager::CTileCacheManager((CTileCacheManager *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(CTileCacheManager *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
