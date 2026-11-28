/*
 * XREFs of ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803A5B5C
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x180371F9C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A5AC0 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A5E40 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_OnClickedViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct tagPOINT *a2)
{
  HMENU v4; // rbp
  UINT v5; // edi
  bool IsRTL; // al
  int v7; // eax
  int v8; // esi
  enum CPVIEW v9; // edi
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = (HMENU)SHLoadMenuPopup(g_hinst, 320LL);
  if ( v4 )
  {
    if ( *((_BYTE *)this + 352) )
      v5 = 50;
    else
      v5 = 52 - (*((_BYTE *)this + 299) != 0);
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v5, 8u) )
      goto LABEL_18;
    hWnd[0] = 0LL;
    if ( (int)DUI_GetElementRootHWND(this, hWnd) < 0 )
      goto LABEL_18;
    IsRTL = DirectUI::Element::IsRTL(this);
    v7 = TrackPopupMenu(v4, IsRTL ? 33162 : 386, a2->x, a2->y, 0, hWnd[0], 0LL);
    v8 = v7;
    if ( !v7 || v5 == v7 )
      goto LABEL_18;
    if ( v7 == 50 )
    {
      v9 = CPVIEW_CATEGORY;
    }
    else
    {
      if ( (unsigned int)(v7 - 51) > 1 )
      {
LABEL_18:
        DestroyMenu(v4);
        return;
      }
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v7 != 51);
      if ( *((_BYTE *)this + 298) )
      {
        *((_BYTE *)this + 299) = v8 == 51;
        CControlPanelCategoryModuleInner::_AddElements(this);
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_18;
      }
      v9 = CPVIEW_CLASSIC;
    }
    CPL_SetPreferredView(v9);
    if ( (int)CPL_GetControlPanelPath(v9, pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        CControlPanelCategoryModuleInner::_Navigate(this, (const struct _ITEMIDLIST_ABSOLUTE *)hWnd[0]);
        ILFree((LPITEMIDLIST)hWnd[0]);
      }
    }
    goto LABEL_18;
  }
}
