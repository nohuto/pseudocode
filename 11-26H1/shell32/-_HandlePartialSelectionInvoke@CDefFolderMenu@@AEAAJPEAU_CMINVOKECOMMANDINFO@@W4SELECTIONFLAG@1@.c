/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180038524 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x18009A644 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1801B1BE8 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x1802DC7E0 (BindCtx_RegisterObjectParam_2.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1802E2A5C (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x1802E2E40 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  HWND hwnd; // rbx
  LPBC v7; // rdx
  CDummyUnknown *v8; // rax
  CDummyUnknown *v9; // rax
  CDummyUnknown *v10; // rdx
  __int64 v11; // rcx
  CDummyUnknown *v12; // rbx
  int v13; // r15d
  int CommandStringVerb; // ebx
  __int64 v15; // rcx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v16; // ebx
  HMENU PopupMenu; // rsi
  unsigned int lpVerb_low; // ebx
  int VerbByMenuText; // eax
  _CMINVOKECOMMANDINFOEX *v20; // rdx
  UINT MenuIndexForCanonicalVerb; // eax
  DEFAULT_FOLDER_MENU_RESTRICTIONS v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPBC v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  _CMINVOKECOMMANDINFOEX v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v27; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwszSrc[64]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v25[0] = 0LL;
  }
  else
  {
    hwnd = *(HWND *)(a1 + 160);
    v7 = 0LL;
    v25[0] = 0LL;
    if ( !hwnd )
      goto LABEL_8;
  }
  v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v23 = v8;
  if ( v8 && (v9 = CDummyUnknown::CDummyUnknown(v8, hwnd), (v12 = v9) != 0LL) )
  {
    BindCtx_RegisterObjectParam_2(v11, v10, v9, v25);
    CDummyUnknown::Release(v12);
    v7 = v25[0];
  }
  else
  {
    v7 = 0LL;
    v25[0] = 0LL;
  }
LABEL_8:
  v13 = 1;
  punk = 0LL;
  if ( a3 == 1 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)(a1 + 136) + 24LL))(
                          *(_QWORD *)(a1 + 136),
                          v7,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
  }
  else
  {
    if ( a3 )
    {
      CommandStringVerb = -2147024809;
      goto LABEL_44;
    }
    v15 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)v23 = 0LL;
    CommandStringVerb = (*(__int64 (__fastcall **)(__int64, _QWORD, DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_QWORD *)v15 + 64LL))(
                          v15,
                          0LL,
                          v23);
    if ( CommandStringVerb < 0 )
      goto LABEL_44;
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)v23 + 24LL))(
                          *(_QWORD *)v23,
                          v25[0],
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
  }
  if ( CommandStringVerb >= 0 )
  {
    v23[0] = DFMR_DEFAULT;
    v27 = 0LL;
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, v23, &v27);
    v16 = v23[0];
    if ( v23[0] || !_(&v27, &GUID_NULL) )
    {
      *(_QWORD *)v23 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, DEFAULT_FOLDER_MENU_RESTRICTIONS *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             v23) >= 0 )
      {
        if ( v16 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v23 + 32LL))(*(_QWORD *)v23, (unsigned int)v16);
        if ( !_(&v27, &GUID_NULL) )
          (*(void (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v23 + 48LL))(*(_QWORD *)v23, &v27);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
      }
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_42:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_44;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
    CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                          punk,
                          PopupMenu,
                          0LL,
                          1LL,
                          0x7FFF,
                          *(_DWORD *)(a1 + 1304) & 0xFFFFEBFF | 0x1000);
    if ( CommandStringVerb >= 0 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        v20 = (_CMINVOKECOMMANDINFOEX *)a2;
        goto LABEL_38;
      }
      lpVerb_low = LOWORD(a2->lpVerb);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1296), lpVerb_low + *(_DWORD *)(a1 + 168), String, 80, 0)
        && (v23[0] = DFMR_DEFAULT,
            VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                               (CDefFolderMenu *)a1,
                               (struct IContextMenu *)punk,
                               String,
                               PopupMenu,
                               (unsigned int *)v23),
            VerbByMenuText >= 0) )
      {
        if ( !VerbByMenuText )
        {
          memset_0(&v26, 0, sizeof(v26));
          CopyInvokeInfo(&v26, a2);
          v26.lpVerb = (LPCSTR)(unsigned __int16)(LOWORD(v23[0]) - 1);
LABEL_30:
          v20 = &v26;
LABEL_38:
          CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                                punk,
                                v20);
          v13 = 0;
          goto LABEL_39;
        }
        CommandStringVerb = -2147467259;
      }
      else
      {
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              (struct IContextMenu *)(-(__int64)(a1 != 0) & (a1 + 16)),
                              lpVerb_low,
                              pwszSrc,
                              64);
        if ( CommandStringVerb >= 0 )
        {
          CommandStringVerb = -2147467259;
          if ( pwszSrc[0] )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          PopupMenu,
                                          (struct IContextMenu *)punk,
                                          1u,
                                          pwszSrc);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              memset_0(&v26, 0, sizeof(v26));
              CopyInvokeInfo(&v26, a2);
              SHUnicodeToAnsi(pwszSrc, pszDst, 64);
              v26.lpVerb = pszDst;
              v26.lpVerbW = pwszSrc;
              goto LABEL_30;
            }
          }
        }
      }
    }
LABEL_39:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
    if ( v13 && a3 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, a2, 0LL);
    goto LABEL_42;
  }
LABEL_44:
  SafeRelease<IUpdatableItemSet>((__int64 *)v25);
  return (unsigned int)CommandStringVerb;
}
