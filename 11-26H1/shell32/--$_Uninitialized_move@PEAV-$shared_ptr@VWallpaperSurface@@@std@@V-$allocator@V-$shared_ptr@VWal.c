/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1804FD858
 * Callers:
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1804FD6EC (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1804FE7B4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // r8

  for ( i = a1; i != a2; i += 2 )
  {
    *a3 = 0LL;
    a3[1] = 0LL;
    *a3 = *i;
    a3[1] = i[1];
    a3 += 2;
    *i = 0LL;
    i[1] = 0LL;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)a3, (__int64)a3);
  return a3;
}
