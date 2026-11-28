/*
 * XREFs of Shell_MergeMenus @ 0x1800ACD80
 * Callers:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180082A00 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801F3C40 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180219150 (-QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x18021A7C8 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802C35B0 (-QueryContextMenu@CMergedFldrContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnMergeMenu@CBriefcaseViewCB@@AEAAJKPEAU_QCMINFO@@@Z @ 0x1802C949C (-OnMergeMenu@CBriefcaseViewCB@@AEAAJKPEAU_QCMINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803E5AC0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z @ 0x18041D8C0 (-MergeSelectionContextMenu@CListViewHost@@UEAAJPEAUHMENU__@@HPEBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180422CB0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804CBE70 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC5D0 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18053D7B0 (-QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18054CA70 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     _SHIsMenuSeparator2 @ 0x1800B1410 (_SHIsMenuSeparator2.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  UINT MenuItemCount; // eax
  int v10; // ebx
  int i; // eax
  signed int v12; // eax
  UINT v13; // eax
  UINT v15; // eax
  HMENU PopupMenu; // rax
  UINT v17; // eax
  UINT v18; // ecx
  UINT v19; // edx
  UINT v20; // [rsp+30h] [rbp-D0h]
  signed int v22; // [rsp+38h] [rbp-C8h]
  HMENU hmSrca; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+B0h] [rbp-50h] BYREF

  mii.cbSize = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v20 = uIDAdjust;
  if ( !hmDst || !hmSrc )
    return v20;
  MenuItemCount = GetMenuItemCount(hmDst);
  if ( uInsert < MenuItemCount )
  {
    v10 = SHIsMenuSeparator2(hmDst, uInsert);
  }
  else
  {
    uInsert = MenuItemCount;
    v10 = 1;
  }
  if ( (uFlags & 1) != 0 && !v10 )
  {
    InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    v10 = 1;
  }
  for ( i = GetMenuItemCount(hmSrc); ; i = v22 )
  {
    v12 = i - 1;
    v22 = v12;
    if ( v12 < 0 )
      break;
    mii.fType = 0;
    mii.dwItemData = 0LL;
    mii.dwTypeData = (LPWSTR)&v26;
    mii.cbSize = 80;
    mii.fMask = 495;
    mii.cch = 256;
    if ( !GetMenuItemInfoW(hmSrc, v12, 1, &mii) )
      continue;
    hmSrca = mii.hSubMenu;
    if ( (mii.fType & 0x800) == 0 )
    {
      if ( mii.hSubMenu )
      {
LABEL_23:
        if ( (uFlags & 2) != 0 )
        {
          v15 = uIDAdjust + mii.wID;
          mii.wID = v15;
          if ( v15 > uIDAdjustMax )
            continue;
          if ( v20 <= v15 )
            v20 = v15 + 1;
        }
        else
        {
          mii.fMask &= ~2u;
        }
        PopupMenu = CreatePopupMenu();
        mii.hSubMenu = PopupMenu;
        if ( !PopupMenu )
          return v20;
        v17 = Shell_MergeMenus(PopupMenu, hmSrca, 0, uIDAdjust, uIDAdjustMax, uFlags & 2);
        v18 = v20;
        if ( v20 <= v17 )
          v18 = v17;
        v20 = v18;
      }
      else
      {
        v13 = uIDAdjust + mii.wID;
        mii.wID = v13;
        if ( v13 > uIDAdjustMax )
          continue;
        if ( v20 <= v13 )
          v20 = v13 + 1;
      }
      v10 = 0;
      goto LABEL_15;
    }
    if ( mii.hSubMenu )
      goto LABEL_23;
    if ( v10 && mii.wID == -1 && (uFlags & 4) == 0 )
      continue;
    v10 = 1;
LABEL_15:
    if ( !InsertMenuItemW(hmDst, uInsert, 1, &mii) )
      return v20;
  }
  if ( uInsert )
  {
    if ( (unsigned int)SHIsMenuSeparator2(hmDst, uInsert - 1) )
    {
      if ( v10 && (uFlags & 4) == 0 )
      {
        v19 = uInsert;
LABEL_39:
        DeleteMenu(hmDst, v19, 0x400u);
      }
    }
    else if ( (uFlags & 1) != 0 && !v10 )
    {
      InsertMenuW(hmDst, uInsert, 0xC00u, 0LL, 0LL);
    }
  }
  else if ( v10 && (uFlags & 4) == 0 )
  {
    v19 = 0;
    goto LABEL_39;
  }
  return v20;
}
