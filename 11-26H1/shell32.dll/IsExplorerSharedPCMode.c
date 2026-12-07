/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?IsExplorerHubMode@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char IsExplorerSharedPCMode(void)
{
  char v0; // bl

  v0 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    1u);
  if ( (unsigned int)GetSharedModeType() != 1 )
  {
    return (unsigned __int8)IsExplorerHubMode() != 0;
  }
  return v0;
}
