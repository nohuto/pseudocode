/*
 * XREFs of ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ
 */

void __fastcall CTranscodedImage::RemoveInvalidSurfaces(CTranscodedImage *this)
{
  CompositionDevice ***v1; // rsi
  char *v2; // r14
  CompositionDevice ***i; // rbx
  __int64 *j; // rdi
  __int64 *v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CompositionDevice ***)*((_QWORD *)this + 184);
  v2 = (char *)this + 1464;
  for ( i = (CompositionDevice ***)*((_QWORD *)this + 183); i != v1 && WallpaperSurface::IsValid(*i); i += 2 )
  {
    ;
  }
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
  std::vector<std::shared_ptr<WallpaperSurface>>::erase((__int64)v2, &v6, (__int64 *)i, *((__int64 **)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 198);
}
