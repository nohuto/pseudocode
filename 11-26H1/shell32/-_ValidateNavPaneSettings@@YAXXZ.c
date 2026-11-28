/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x18011E3F4
 * Callers:
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x18011E8D0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801DB3F0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180723FB8 )
  {
    dword_180723FB8 = Value;
    g_tbNavPaneContextMenuShowAllFolders = 0;
    g_tbNavPaneContextMenuShowLibraries = 0;
    g_tbNavPaneContextMenuShowThisPC = 0;
    g_tbNavPaneContextMenuShowNetwork = 0;
    g_tbNavPaneContextMenuExpandToCurrentFolder = 0;
  }
}
