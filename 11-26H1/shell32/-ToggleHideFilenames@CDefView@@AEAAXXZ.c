/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x18034568C
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

void __fastcall CDefView::ToggleHideFilenames(struct IViewSettings **this)
{
  IViewSettings_GetFolderFlags(this[173]);
  CDefView::SetCurrentFolderFlags((CDefView *)(this + 1), 0x20000);
}
