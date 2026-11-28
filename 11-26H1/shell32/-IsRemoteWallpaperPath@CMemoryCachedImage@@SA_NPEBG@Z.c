/*
 * XREFs of ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x180501818
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x180504098 (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503D94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall CMemoryCachedImage::IsRemoteWallpaperPath(LPCWSTR pszPath)
{
  BOOL IsNetworkPathW; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  if ( PathIsUNCW(pszPath) || (IsNetworkPathW = PathIsNetworkPathW(pszPath)) )
    LOBYTE(IsNetworkPathW) = 1;
  return IsNetworkPathW;
}
