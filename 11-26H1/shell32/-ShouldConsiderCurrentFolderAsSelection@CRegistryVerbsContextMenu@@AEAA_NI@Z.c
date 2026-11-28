/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180183C60
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800C19E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803EDD68 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180058D94 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 */

bool __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
        CRegistryVerbsContextMenu *this,
        int a2)
{
  return !*((_QWORD *)this + 14)
      && !*((_QWORD *)this + 13)
      && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CurrentFolderAsSelection");
}
