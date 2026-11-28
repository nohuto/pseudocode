/*
 * XREFs of ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ @ 0x180503164
 * Callers:
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180292944 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503E5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_180503E5C.c)
 */

char __fastcall CWallpaperRenderer::_IsAnyAsyncTranscodePending(CWallpaperRenderer *this)
{
  __int64 v2; // rax
  struct _DPA **v4; // rsi
  int v5; // edi
  char v6; // bl
  struct _DPA *v7; // rcx
  int v8; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)this + 1);
  if ( v2 && **(_BYTE **)(v2 + 2152) )
    return 1;
  v4 = (struct _DPA **)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = *v4;
    v8 = *v4 ? *(_DWORD *)v7 : 0;
    if ( v5 >= v8 )
      break;
    if ( **((_BYTE **)DPA_GetPtr(v7, v5) + 269) )
      return v6;
    ++v5;
  }
  return 0;
}
