/*
 * XREFs of ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180082090
 * Callers:
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001F6E0 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180135DF8 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentInfo(struct IViewSettings **this, struct FOLDERSETTINGS *a2)
{
  enum FOLDERFLAGS FolderFlags; // eax
  bool v5; // zf

  a2->ViewMode = IViewSettings_GetViewMode(this[162]);
  FolderFlags = IViewSettings_GetFolderFlags(this[162]);
  v5 = a2->ViewMode == 2;
  a2->fFlags = FolderFlags;
  if ( v5 && (unsigned int)IsAppCompatModeEnabled(20LL) )
    a2->ViewMode = 1;
  return 0LL;
}
