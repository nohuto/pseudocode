/*
 * XREFs of SHLoadPopupMenu @ 0x1800AD050
 * Callers:
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801F3C40 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180219150 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B61B0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x1803704D0 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803E5AC0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x18041D8C0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180422CB0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180433F28 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804CBE70 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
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
