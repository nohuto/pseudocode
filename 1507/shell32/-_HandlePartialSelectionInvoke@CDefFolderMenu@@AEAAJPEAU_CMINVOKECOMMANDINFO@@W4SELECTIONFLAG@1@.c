/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180071140 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x180087938 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1802198EC (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180219B84 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 *     BindCtx_RegisterUIWindow @ 0x180515CF0 (BindCtx_RegisterUIWindow.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(
        CDefFolderMenu *a1,
        struct _CMINVOKECOMMANDINFO *a2,
        int a3)
{
  struct _CMINVOKECOMMANDINFO *v3; // rdi
  HWND hwnd; // rdx
  CDefFolderMenu *v5; // rbx
  int v6; // eax
  CThreadBindCtx *v7; // rsi
  int CommandStringVerb; // esi
  DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  IUnknown *v12; // rdx
  int v13; // eax
  struct _CMINVOKECOMMANDINFO *v14; // rdi
  CDefFolderMenu *v15; // rbx
  unsigned int lpVerb_low; // esi
  int VerbByMenuText; // eax
  int v18; // eax
  UINT MenuIndexForCanonicalVerb; // eax
  DEFAULT_FOLDER_MENU_RESTRICTIONS v21; // [rsp+30h] [rbp-D0h] BYREF
  CDefFolderMenu *v22; // [rsp+38h] [rbp-C8h]
  struct _CMINVOKECOMMANDINFO *Src; // [rsp+40h] [rbp-C0h]
  int v24; // [rsp+48h] [rbp-B8h]
  HMENU hMenu; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  CThreadBindCtx *v27; // [rsp+60h] [rbp-A0h] BYREF
  BOOL SecuritySet; // [rsp+68h] [rbp-98h] BYREF
  struct _CMINVOKECOMMANDINFOEX v29; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v30; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pwszSrc[64]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[64]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR String[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = a2;
  Src = a2;
  hwnd = a2->hwnd;
  v5 = a1;
  v22 = a1;
  v6 = a3;
  v24 = a3;
  if ( !hwnd )
    hwnd = (HWND)*((_QWORD *)a1 + 20);
  v27 = 0LL;
  v7 = 0LL;
  if ( hwnd )
  {
    BindCtx_RegisterUIWindow(0LL, hwnd, &v27);
    v6 = v24;
    v7 = v27;
  }
  punk = 0LL;
  if ( v6 == 1 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(**((_QWORD **)v5 + 17) + 24LL))(
                          *((_QWORD *)v5 + 17),
                          v7,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
LABEL_10:
    v5 = v22;
    v3 = Src;
    goto LABEL_12;
  }
  if ( !v6 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU *))(**((_QWORD **)v5 + 17) + 64LL))(
                          *((_QWORD *)v5 + 17),
                          0LL,
                          &hMenu);
    if ( CommandStringVerb < 0 )
      goto LABEL_48;
    CommandStringVerb = (*(__int64 (__fastcall **)(HMENU, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(*(_QWORD *)hMenu + 24LL))(
                          hMenu,
                          v27,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
    goto LABEL_10;
  }
  CommandStringVerb = -2147024809;
LABEL_12:
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection(v5, v3, &v21, &v30);
    v9 = v21;
    if ( v21 )
      goto LABEL_17;
    v10 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
LABEL_17:
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HMENU *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &hMenu) >= 0 )
      {
        if ( v9 )
          (*(void (__fastcall **)(HMENU, _QWORD))(*(_QWORD *)hMenu + 32LL))(hMenu, (unsigned int)v9);
        v11 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v11 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v11 )
          (*(void (__fastcall **)(HMENU, struct _GUID *))(*(_QWORD *)hMenu + 48LL))(hMenu, &v30);
        (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
      }
      v5 = v22;
    }
    hMenu = CreatePopupMenu();
    if ( !hMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_47:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_48;
    }
    v12 = (IUnknown *)*((_QWORD *)v5 + 1);
    v21 = 1;
    IUnknown_SetSite(punk, v12);
    v13 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
            punk,
            hMenu,
            0LL,
            1LL,
            0x7FFF,
            *((_DWORD *)v5 + 324) & 0xFFFFEBFF | 0x1000);
    v14 = Src;
    CommandStringVerb = v13;
    if ( v13 < 0 )
      goto LABEL_43;
    if ( ((unsigned __int64)Src->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v18 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))punk->lpVtbl[1].AddRef)(punk, Src);
      goto LABEL_42;
    }
    v15 = v22;
    lpVerb_low = LOWORD(Src->lpVerb);
    if ( GetMenuStringW(*((HMENU *)v22 + 161), lpVerb_low + *((_DWORD *)v22 + 42), String, 80, 0)
      && (VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                             v15,
                             (struct IContextMenu *)punk,
                             String,
                             hMenu,
                             (unsigned int *)&SecuritySet),
          VerbByMenuText >= 0) )
    {
      if ( !VerbByMenuText )
      {
        CopyInvokeInfo(&v29, v14);
        v29.lpVerb = (LPCSTR)(unsigned __int16)(SecuritySet - 1);
LABEL_34:
        v18 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(punk, &v29);
LABEL_42:
        v14 = Src;
        v21 = DFMR_DEFAULT;
        CommandStringVerb = v18;
LABEL_43:
        v15 = v22;
        goto LABEL_44;
      }
      CommandStringVerb = -2147467259;
    }
    else
    {
      CommandStringVerb = ContextMenu_GetCommandStringVerb(
                            (CDefFolderMenu *)((char *)v15 + 16),
                            lpVerb_low,
                            (char *)pwszSrc,
                            64);
      if ( CommandStringVerb >= 0 )
      {
        CommandStringVerb = -2147467259;
        if ( pwszSrc[0] )
        {
          MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(hMenu, (CDefFolderMenu *)punk);
          if ( MenuIndexForCanonicalVerb != -1 && (GetMenuState(hMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
          {
            CopyInvokeInfo(&v29, v14);
            SHUnicodeToAnsi(pwszSrc, pszDst, 64);
            v29.lpVerb = pszDst;
            v29.lpVerbW = pwszSrc;
            goto LABEL_34;
          }
        }
      }
    }
LABEL_44:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(hMenu);
    if ( v21 && v24 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(v15, v14, 0LL);
    goto LABEL_47;
  }
LABEL_48:
  SafeRelease<IBindCtx>(&v27);
  return (unsigned int)CommandStringVerb;
}
