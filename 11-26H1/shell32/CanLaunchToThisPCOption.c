/*
 * XREFs of CanLaunchToThisPCOption @ 0x1802E72D0
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801DB3F0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802E704C (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( !ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2) )
    return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
  return v0;
}
