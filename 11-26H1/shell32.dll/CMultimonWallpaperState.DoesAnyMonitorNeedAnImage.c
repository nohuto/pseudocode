/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(struct _DPA **this)
{
  char v1; // bl
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rsi
  char v7; // al

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *this;
    v5 = *this ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
    {
      break;
    }
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v4, i);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    {
      v7 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(Ptr);
    }
    else
    {
      v7 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0);
    }
    if ( v7 )
    {
      return 1;
    }
  }
  return v1;
}
