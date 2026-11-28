/*
 * XREFs of ?s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@PEAPEAUIFileSystemTileRenderingData@@@Z @ 0x18033996C
 * Callers:
 *     ?GetTileRenderingData@CFileSystemTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z @ 0x180335600 (-GetTileRenderingData@CFileSystemTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemTileRenderingData@@QEAA@XZ @ 0x180339658 (--0CFileSystemTileRenderingData@@QEAA@XZ.c)
 *     ?_Initialize@CFileSystemTileRenderingData@@AEAAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@@Z @ 0x1803398CC (-_Initialize@CFileSystemTileRenderingData@@AEAAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemIma.c)
 */

__int64 __fastcall CFileSystemTileRenderingData::s_CreateInstance(
        const struct TILE_RENDERING_DATA *a1,
        struct IItem *a2,
        struct IItemImageRenderer *a3,
        struct IFileSystemTileRenderingData **a4)
{
  CFileSystemTileRenderingData *v8; // rbx
  CFileSystemTileRenderingData *v9; // rax
  CFileSystemTileRenderingData *v10; // rax
  int v11; // esi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = (CFileSystemTileRenderingData *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = CFileSystemTileRenderingData::CFileSystemTileRenderingData(v9), (v8 = v10) != 0LL) )
  {
    v11 = CFileSystemTileRenderingData::_Initialize(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CFileSystemTileRenderingData *, GUID *, struct IFileSystemTileRenderingData **))v8)(
              v8,
              &GUID_8181db54_a6b1_4e67_a2ce_92a17e6a3d38,
              a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CFileSystemTileRenderingData *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v11;
}
