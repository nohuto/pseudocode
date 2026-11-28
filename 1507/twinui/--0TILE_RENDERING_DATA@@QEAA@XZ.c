/*
 * XREFs of ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C
 * Callers:
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 *     ??0CTileItem@@QEAA@XZ @ 0x180331120 (--0CTileItem@@QEAA@XZ.c)
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 *     ??0CFileSystemTileItem@@QEAA@XZ @ 0x180335410 (--0CFileSystemTileItem@@QEAA@XZ.c)
 *     ??0CTileRenderingData@@QEAA@XZ @ 0x180335A8C (--0CTileRenderingData@@QEAA@XZ.c)
 *     ??0CFileSystemTileRenderingData@@QEAA@XZ @ 0x180339658 (--0CFileSystemTileRenderingData@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

TILE_RENDERING_DATA *__fastcall TILE_RENDERING_DATA::TILE_RENDERING_DATA(TILE_RENDERING_DATA *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 23) = 100;
  *((_QWORD *)this + 12) = 100LL;
  *(_QWORD *)((char *)this + 124) = _pfnDefaultDliFailureHook2;
  *(_QWORD *)((char *)this + 132) = _pfnDefaultDliFailureHook2;
  *((_QWORD *)this + 10) = 0xFFFFFFLL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 122) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *(_QWORD *)((char *)this + 188) = 0LL;
  *((_DWORD *)this + 49) = 0;
  return this;
}
