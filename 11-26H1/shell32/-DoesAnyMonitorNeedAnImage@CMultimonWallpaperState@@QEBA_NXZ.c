/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804FFAE4
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801D0D60 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180501904 (-NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(struct _DPA **this)
{
  char v1; // bl
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi
  bool v7; // dl
  char v8; // al

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *this;
    v5 = *this ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v4, i);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      v8 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(Ptr, v7);
    else
      v8 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0);
    if ( v8 )
      return 1;
  }
  return v1;
}
