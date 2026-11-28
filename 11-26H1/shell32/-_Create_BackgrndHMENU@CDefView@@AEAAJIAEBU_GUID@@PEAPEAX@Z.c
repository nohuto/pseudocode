/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0E14 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1800426EC (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0770 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1800D2AF8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator() @ 0x180490F58 (_lambda_e54b78718d985680adc7a55e630cef36_--operator().c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  struct IUnknown *v8; // rbx
  struct IDropTarget *v9; // rdi
  HMENU hSubMenu; // rdi
  void *v11; // rbx
  void *v12; // rbx
  HMENU v13; // rbx
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v14; // rax
  const struct _GUID *v15; // r9
  HMENU v16; // rbx
  int lpNewItem; // [rsp+20h] [rbp-79h]
  int lpNewItema; // [rsp+20h] [rbp-79h]
  HMENU hMenu; // [rsp+30h] [rbp-69h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+90h] [rbp-9h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  hMenu = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( hMenu )
  {
    v8 = (struct IUnknown *)*((_QWORD *)this + 80);
    v9 = (struct IDropTarget *)*((_QWORD *)this + 100);
    _InitEditUndoRedo(hMenu, 0, 1u, 1);
    _InitEditUndoRedo(hMenu, 0, 1u, 0);
    DeleteMenu(hMenu, 0x7018u, 0);
    DeleteMenu(hMenu, 0x7019u, 0);
    *(_DWORD *)&v22 = 0;
    Def_ArePasteEffectsAvailable(v9, 7, v8, (unsigned int *)&v22);
    EnableMenuItem(hMenu, 0x701Au, (*(_BYTE *)&v22 & 3) == 0);
    if ( (*(_BYTE *)&v22 & 4) != 0 )
      EnableMenuItem(hMenu, 0x701Cu, 0);
    else
      DeleteMenu(hMenu, 0x701Cu, 0);
    DeleteMenu(hMenu, 0x701Fu, 0);
    DeleteMenu(hMenu, 0x701Eu, 0);
    if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem(this, hSubMenu);
        *(_QWORD *)&v22 = 0LL;
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, lpNewItem, &v22) >= 0 )
        {
          v11 = (void *)v22;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, *(LPCWSTR *)&v22);
          LocalFree(v11);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, lpNewItema, &v22) >= 0 )
        {
          v12 = (void *)v22;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, *(LPCWSTR *)&v22);
          LocalFree(v12);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v13 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v13 )
          {
            memset(&v22, 0, sizeof(v22));
            SHGetSetSettings(&v22, 0x4000u, 0);
            if ( !__CFSHR__(*(_DWORD *)&v22, 13) )
              CheckMenuItem(v13, 0x7402u, 8 - __CFSHR__(*(_DWORD *)&v22, 13));
            Shell_MergeMenus(hSubMenu, v13, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v13);
          }
        }
      }
    }
    else
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      v14 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
              (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)&v22,
              (void **)&hMenu,
              (HINSTANCE *)this);
      lambda_e54b78718d985680adc7a55e630cef36_::operator()(v14);
    }
    CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, uPosition, 0, &mii);
      v16 = mii.hSubMenu;
      RemoveMenu(hMenu, uPosition, 0);
      DestroyMenu(hMenu);
      hMenu = v16;
    }
    else
    {
      v16 = hMenu;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v16, *((HWND *)this + 90), this, v15, a4);
  }
  return v7;
}
