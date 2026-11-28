/*
 * XREFs of ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1801AB060
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x18006DF30 (IsItemUnderVisibleTopLevelNamespace.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803B9004 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@Q.c)
 */

bool __fastcall ShouldShowItemInNavPane(struct IShellItem *a1, __int64 a2)
{
  int ItemNamespaceCLSID; // eax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v5 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v5);
  if ( ItemNamespaceCLSID < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x41F,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  return ShouldNavPaneContextMenuShowAllFoldersOption()
      || _(&CLSID_RecycleBin, &v5)
      || IsItemUnderVisibleTopLevelNamespace(a1);
}
