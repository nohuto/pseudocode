/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 */

bool __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
        CRegistryVerbsContextMenu *this,
        int a2)
{
  return !*((_QWORD *)this + 14)
      && !*((_QWORD *)this + 13)
      && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CurrentFolderAsSelection");
}
