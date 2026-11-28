/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18027FB84
 * Callers:
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180284BA4 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180422CB0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x18027679C (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(struct IViewSettings **this, HMENU hMenu)
{
  BOOL LogicalImageSize; // ebx
  int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx
  BOOL FolderFlags; // eax

  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[162]);
  ViewMode = IViewSettings_GetViewMode(this[162]);
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (HWND *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    (*((_DWORD *)this + 198) >> 28) & 1);
  CheckMenuRadioItem(hMenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  FolderFlags = IViewSettings_GetFolderFlags(this[162]);
  CheckMenuItem(hMenu, 0x7037u, ((unsigned int)FolderFlags >> 14) & 8);
  return MenuIDFromViewModeAndIconSize;
}
