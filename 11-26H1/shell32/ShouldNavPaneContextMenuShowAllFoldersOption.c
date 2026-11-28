/*
 * XREFs of ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0
 * Callers:
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006ECD0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E448 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1801AB060 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F3F8 (-GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator() @ 0x1803AFF70 (_lambda_277ac964040a8e01851fe8ef244203e8_--operator().c)
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator() @ 0x1803B04AC (_lambda_cc1d17c730f795a5333e1d066b2a062c_--operator().c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803B3430 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18051BEE0 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180523A70 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x18011E3F4 (-_ValidateNavPaneSettings@@YAXXZ.c)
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
