/*
 * XREFs of ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 * Callers:
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z
 *     ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?QueryContextMenu@CContextMenuReplaceVerb@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GetMenuIndexForCanonicalVerb(
        HMENU hmenu,
        struct IContextMenu *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  UINT v8; // ebx
  int MenuItemCount; // edi
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v13[80]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = 0;
  MenuItemCount = GetMenuItemCount(hmenu);
  if ( MenuItemCount <= 0 )
  {
LABEL_9:
    if ( v8 == MenuItemCount )
    {
      return (UINT)-1;
    }
  }
  else
  {
    while ( 1 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(hmenu, v8, 1024, &mii) )
      {
        if ( (mii.fType & 0x800) == 0 && !HIWORD(mii.wID) && mii.wID >= a3 )
        {
          pszStr1[0] = 0;
          mii.cbSize = 80;
          mii.dwTypeData = pszStr1;
          mii.fMask = 64;
          mii.cch = 40;
          if ( (!GetMenuItemInfoW(hmenu, v8, 1024, &mii) || StrCmpICW(
                                                              pszStr1,
                                                              L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
            && (int)ContextMenu_GetCommandStringVerb(a2, mii.wID - a3, v13, 80) >= 0
            && !StrCmpICW(v13, a4) )
          {
            break;
          }
        }
      }
      if ( (int)++v8 >= MenuItemCount )
      {
        goto LABEL_9;
      }
    }
  }
  return v8;
}
