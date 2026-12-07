/*
 * XREFs of ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator()
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 */

_BOOL8 ShouldNavPaneContextMenuShowExpandToCurrentFolderOption()
{
  int v0; // ecx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuExpandToCurrentFolder;
  if ( !g_tbNavPaneContextMenuExpandToCurrentFolder )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           aNavpaneexpandt_0,
           0);
    g_tbNavPaneContextMenuExpandToCurrentFolder = v0;
  }
  return v0 == 1;
}
