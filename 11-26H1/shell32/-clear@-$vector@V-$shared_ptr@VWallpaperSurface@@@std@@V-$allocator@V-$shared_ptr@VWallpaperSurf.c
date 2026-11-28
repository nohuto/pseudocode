/*
 * XREFs of ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1801C462C
 * Callers:
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<WallpaperSurface>>::clear(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
