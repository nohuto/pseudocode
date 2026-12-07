/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator()
 *     Def_ArePasteEffectsAvailable
 *     memset_0
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  struct IUnknown *v8; // rbx
  struct IDropTarget *v9; // rdi
  HMENU hSubMenu; // rdi
  __int64 v11; // r8
  __int64 v12; // r8
  void *v13; // rbx
  void *v14; // rbx
  HMENU v15; // rbx
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v16; // rax
  const struct _GUID *v17; // r9
  HMENU v18; // rbx
  int lpNewItem; // [rsp+20h] [rbp-79h]
  int lpNewItema; // [rsp+20h] [rbp-79h]
  HMENU hMenu; // [rsp+30h] [rbp-69h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v24; // [rsp+90h] [rbp-9h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  hMenu = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( hMenu )
  {
    v8 = (struct IUnknown *)*((_QWORD *)this + 80);
    v9 = (struct IDropTarget *)*((_QWORD *)this + 100);
    _InitEditUndoRedo(hMenu, 0, 1, 1);
    _InitEditUndoRedo(hMenu, 0, 1, 0);
    DeleteMenu(hMenu, 0x7018u, 0);
    DeleteMenu(hMenu, 0x7019u, 0);
    *(_DWORD *)&v24 = 0;
    Def_ArePasteEffectsAvailable(v9, 7, v8, &v24);
    EnableMenuItem(hMenu, 0x701Au, (*(_BYTE *)&v24 & 3) == 0);
    if ( (*(_BYTE *)&v24 & 4) != 0 )
    {
      EnableMenuItem(hMenu, 0x701Cu, 0);
    }
    else
    {
      DeleteMenu(hMenu, 0x701Cu, 0);
    }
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
        *(_QWORD *)&v24 = 0LL;
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    0x79B5u,
                    v11,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItem,
                    (char *)&v24) >= 0 )
        {
          v13 = (void *)v24;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, *(LPCWSTR *)&v24);
          LocalFree(v13);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    0x79B6u,
                    v12,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItema,
                    (char *)&v24) >= 0 )
        {
          v14 = (void *)v24;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, *(LPCWSTR *)&v24);
          LocalFree(v14);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v15 = (HMENU)SHLoadMenuPopup((__int64)g_hinst, 218LL);
          if ( v15 )
          {
            memset(&v24, 0, sizeof(v24));
            SHGetSetSettings(&v24, 0x4000u, 0);
            if ( !__CFSHR__(*(_DWORD *)&v24, 13) )
            {
              CheckMenuItem(v15, 0x7402u, 8 - __CFSHR__(*(_DWORD *)&v24, 13));
            }
            Shell_MergeMenus(hSubMenu, v15, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v15);
          }
        }
      }
    }
    else
    {
      DeleteMenu(hMenu, 0x7033u, 0);
      v16 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
              (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)&v24,
              (void **)&hMenu,
              (HINSTANCE *)this);
      lambda_e54b78718d985680adc7a55e630cef36_::operator()((__int64)v16);
    }
    CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(hMenu, uPosition, 0, &mii);
      v18 = mii.hSubMenu;
      RemoveMenu(hMenu, uPosition, 0);
      DestroyMenu(hMenu);
      hMenu = v18;
    }
    else
    {
      v18 = hMenu;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v18, *((HWND *)this + 90), this, v17, a4);
  }
  return v7;
}
