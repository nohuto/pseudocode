/*
 * XREFs of ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall _SHPrettyMenu(HMENU hmenu)
{
  int v2; // ebp
  int v3; // r14d
  UINT MenuItemCount; // ebx
  BOOL v5; // esi
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-98h] BYREF

  v2 = 1;
  v3 = 1;
  MenuItemCount = GetMenuItemCount(hmenu);
  while ( (int)--MenuItemCount > 0 )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(hmenu, MenuItemCount, 1, &mii) && (mii.fType & 0x800) != 0 )
    {
      v5 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
      if ( v2 )
      {
        if ( !v5 || v3 )
        {
          DeleteMenu(hmenu, MenuItemCount, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, MenuItemCount + 1, 0x400u);
          v3 = v5;
        }
      }
      else
      {
        v3 = v5;
        v2 = 1;
      }
    }
    else
    {
      v2 = 0;
    }
  }
  while ( (unsigned int)_SHIsMenuSeparator2(hmenu, 0, 0LL) )
  {
    DeleteMenu(hmenu, 0, 0x400u);
  }
}
