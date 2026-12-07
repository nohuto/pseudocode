/*
 * XREFs of ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnableMenuCheckMarkOrBmp(HMENU a1)
{
  unsigned int v1; // ebx
  MENUINFO v4; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v4.cbSize = 40;
  memset(&v4.cyMax, 0, 28);
  *(_QWORD *)&v4.fMask = 16LL;
  if ( GetMenuInfo(a1, &v4) )
  {
    v4.dwStyle |= 0x4000000u;
    return SetMenuInfo(a1, &v4);
  }
  return v1;
}
