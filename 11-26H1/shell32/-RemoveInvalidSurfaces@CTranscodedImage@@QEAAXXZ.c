/*
 * XREFs of ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x1802451FC
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x1801C45DC (-erase@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C38 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 */

void __fastcall CTranscodedImage::RemoveInvalidSurfaces(CTranscodedImage *this)
{
  CompositionDevice ***v1; // rsi
  char *v2; // r14
  CompositionDevice ***i; // rbx
  __int64 *j; // rdi
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CompositionDevice ***)*((_QWORD *)this + 184);
  v2 = (char *)this + 1464;
  for ( i = (CompositionDevice ***)*((_QWORD *)this + 183); i != v1 && WallpaperSurface::IsValid(*i); i += 2 )
    ;
  if ( i != v1 )
  {
    for ( j = (__int64 *)(i + 2); j != (__int64 *)v1; j += 2 )
    {
      if ( WallpaperSurface::IsValid((CompositionDevice **)*j) )
      {
        std::shared_ptr<Composition>::operator=(i, j);
        i += 2;
      }
    }
  }
  std::vector<std::shared_ptr<WallpaperSurface>>::erase((__int64)v2, v6, (__int64)i, *((_QWORD *)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 198);
}
