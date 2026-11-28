/*
 * XREFs of ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4
 * Callers:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x1801E5FE0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802C4E50 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802E0B10 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803B3430 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180410990 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x180439EC0 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18051C810 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

HMENU __fastcall SHLoadPopupMenu(HINSTANCE a1, unsigned __int16 a2)
{
  HMENU result; // rax
  HMENU v3; // rdi
  HMENU SubMenu; // rbx

  result = LoadMenuW(a1, (LPCWSTR)a2);
  v3 = result;
  if ( result )
  {
    SubMenu = GetSubMenu(result, 0);
    RemoveMenu(v3, 0, 0x400u);
    DestroyMenu(v3);
    return SubMenu;
  }
  return result;
}
