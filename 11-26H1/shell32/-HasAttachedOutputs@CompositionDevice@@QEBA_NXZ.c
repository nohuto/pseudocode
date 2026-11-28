/*
 * XREFs of ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x1802209C4
 * Callers:
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C38 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20 (-s_GetSharedComposition@CDesktopWallpaper@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z @ 0x1802211B0 (-AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CompositionDevice::HasAttachedOutputs(CompositionDevice *this)
{
  struct _LUID *v1; // r8
  bool HasAttachedOutputs; // bl
  Composition *v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  CDesktopWallpaper::s_GetSharedComposition(&v4);
  if ( v4 )
  {
    HasAttachedOutputs = Composition::AdapterHasAttachedOutputs(v4, *v1);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    return HasAttachedOutputs;
  }
  else
  {
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    return 0;
  }
}
