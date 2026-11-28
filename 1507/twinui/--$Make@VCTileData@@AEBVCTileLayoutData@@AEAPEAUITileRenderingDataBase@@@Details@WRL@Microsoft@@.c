/*
 * XREFs of ??$Make@VCTileData@@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileData@@@12@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Z @ 0x1802BC3B8
 * Callers:
 *     ?Create@CTileData@@SAJAEBVCTileLayoutData@@PEAUITileRenderingDataBase@@PEAUIAppIDMap@@PEAPEAUITileData@@@Z @ 0x1802BC568 (-Create@CTileData@@SAJAEBVCTileLayoutData@@PEAUITileRenderingDataBase@@PEAUIAppIDMap@@PEAPEAUITi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTileData@@QEAA@AEBVCTileLayoutData@@PEAUITileRenderingDataBase@@@Z @ 0x1802BC440 (--0CTileData@@QEAA@AEBVCTileLayoutData@@PEAUITileRenderingDataBase@@@Z.c)
 */

CTileData **__fastcall Microsoft::WRL::Details::Make<CTileData,CTileLayoutData const &,ITileRenderingDataBase * &>(
        CTileData **a1,
        const struct CTileLayoutData *a2,
        struct ITileRenderingDataBase **a3)
{
  CTileData *v6; // rax
  CTileData *v7; // rbp

  *a1 = 0LL;
  v6 = (CTileData *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CTileData::CTileData(v6, a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(CTileData *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
