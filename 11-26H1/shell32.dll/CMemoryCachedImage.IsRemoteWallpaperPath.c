/*
 * XREFs of ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z
 * Callers:
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CMemoryCachedImage::IsRemoteWallpaperPath(LPCWSTR pszPath)
{
  BOOL IsNetworkPathW; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  if ( PathIsUNCW(pszPath) || (IsNetworkPathW = PathIsNetworkPathW(pszPath)) )
  {
    LOBYTE(IsNetworkPathW) = 1;
  }
  return IsNetworkPathW;
}
