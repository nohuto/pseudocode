/*
 * XREFs of ShouldNavPaneContextMenuShowAllFoldersOption
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator()
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 */

_BOOL8 ShouldNavPaneContextMenuShowAllFoldersOption()
{
  int v0; // ecx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuShowAllFolders;
  if ( !g_tbNavPaneContextMenuShowAllFolders )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneShowAllFolders",
           0);
    g_tbNavPaneContextMenuShowAllFolders = v0;
  }
  return v0 == 1;
}
