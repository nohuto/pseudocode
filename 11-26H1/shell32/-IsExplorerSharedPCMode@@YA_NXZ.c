/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800DD794
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x1801B71B0 (-ValidateDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W4.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1800DD7D0 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DD8CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?IsExplorerHubMode@@YA_NXZ @ 0x1800DD980 (-IsExplorerHubMode@@YA_NXZ.c)
 */

char __fastcall IsExplorerSharedPCMode(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    a2);
  if ( (unsigned int)GetSharedModeType() != 1 )
    return IsExplorerHubMode();
  return v2;
}
