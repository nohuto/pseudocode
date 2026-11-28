/*
 * XREFs of ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804ECA44
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z @ 0x180219000 (-OnTaskComplete@CDefFolderMenu@@UEAAJIK@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18034B828 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18034BB88 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z @ 0x18034C8E0 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@IK@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037A110 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804EB198 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnableMenuCheckMarkOrBmp(HMENU a1)
{
  unsigned int v2; // ebx
  MENUINFO v4; // [rsp+20h] [rbp-38h] BYREF

  v4.cbSize = 40;
  *(_QWORD *)&v4.fMask = 16LL;
  v2 = 0;
  if ( GetMenuInfo(a1, &v4) )
  {
    v4.dwStyle |= 0x4000000u;
    return SetMenuInfo(a1, &v4);
  }
  return v2;
}
