/*
 * XREFs of _lambda_32894bb98987ed437aba01641d908103_::operator() @ 0x180594928
 * Callers:
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1801F259C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0204 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

char __fastcall lambda_32894bb98987ed437aba01641d908103_::operator()(__int64 a1)
{
  char v2; // di
  int v3; // edx

  v2 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    1u,
    0);
  v3 = CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a1 + 8LL), -1, **(LPCWCH **)(a1 + 8), -1, 1);
  if ( **(_DWORD **)a1 != **(_DWORD **)(a1 + 16) || v3 != 2 )
    return 0;
  return v2;
}
