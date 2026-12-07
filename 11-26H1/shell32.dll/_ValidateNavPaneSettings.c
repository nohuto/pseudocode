/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ
 * Callers:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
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
