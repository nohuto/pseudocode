/*
 * XREFs of ?s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRenderingData@@@Z @ 0x18033629C
 * Callers:
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 *     ?GetTileRenderingData@CTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z @ 0x180332160 (-GetTileRenderingData@CTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??0CTileRenderingData@@QEAA@XZ @ 0x180335A8C (--0CTileRenderingData@@QEAA@XZ.c)
 *     ?CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z @ 0x180335C14 (-CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z.c)
 */

__int64 __fastcall CTileRenderingData::s_CreateInstance(
        struct ITileItem *a1,
        const struct TILE_RENDERING_DATA *a2,
        struct ITileRenderingData **a3)
{
  CTileRenderingData *v6; // rbx
  CTileRenderingData *v7; // rax
  CTileRenderingData *v8; // rax
  int v9; // esi

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (CTileRenderingData *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CTileRenderingData::CTileRenderingData(v7), (v6 = v8) != 0LL) )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v8 + 2, (__int64)a1);
    v9 = CopyTileRenderingData(a2, (CTileRenderingData *)((char *)v6 + 24));
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CTileRenderingData *, GUID *, struct ITileRenderingData **))v6)(
             v6,
             &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
             a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CTileRenderingData *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
