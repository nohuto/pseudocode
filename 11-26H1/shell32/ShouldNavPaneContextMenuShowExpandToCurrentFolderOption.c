/*
 * XREFs of ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18011DDD0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator() @ 0x1803AFF70 (_lambda_277ac964040a8e01851fe8ef244203e8_--operator().c)
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator() @ 0x1803B04AC (_lambda_cc1d17c730f795a5333e1d066b2a062c_--operator().c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803B3430 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x18011E3F4 (-_ValidateNavPaneSettings@@YAXXZ.c)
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
           (PCWSTR)"N\x00a\x00v\x00P\x00a\x00n\x00e\x00E\x00x\x00p\x00a\x00n\x00d\x00T\x00o\x00C\x00u\x00r\x00r\x00e\x00n\x00t\x00F\x00o\x00l\x00d\x00e\x00r",
           0);
    g_tbNavPaneContextMenuExpandToCurrentFolder = v0;
  }
  return v0 == 1;
}
