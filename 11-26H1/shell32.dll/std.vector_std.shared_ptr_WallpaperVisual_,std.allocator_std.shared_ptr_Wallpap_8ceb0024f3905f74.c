/*
 * XREFs of ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$1
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$6
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 */

void __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v2, a1[1]);
    std::_Deallocate<16>((_QWORD *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
