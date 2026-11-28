/*
 * XREFs of ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1801FC7E0
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$1 @ 0x1805CE462 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$1.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$6 @ 0x1805CE4DF (_CTranscodedImage--CTranscodedImage_--_1_--dtor$6.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$0 @ 0x1805CEA60 (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v2, a1[1]);
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
