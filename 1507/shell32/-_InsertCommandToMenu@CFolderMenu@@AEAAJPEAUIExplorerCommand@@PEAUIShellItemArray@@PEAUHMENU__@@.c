/*
 * XREFs of ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18034C154
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18034B828 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18034BB88 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     IUnknown_SetSelection @ 0x1800B4518 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180113628 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18034B5D0 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18034BB88 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ @ 0x18034BEC4 (-_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ.c)
 *     ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x18034CA70 (-s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z.c)
 *     CreateVerbStateTask @ 0x18057F010 (CreateVerbStateTask.c)
 */

__int64 __fastcall CFolderMenu::_InsertCommandToMenu(
        __int64 a1,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        _DWORD *a8,
        int *a9,
        int a10,
        unsigned int *a11)
{
  IUnknown *v14; // rdx
  int VerbStateTask; // r15d
  UINT fState; // edi
  IUnknown *v17; // r13
  int v18; // edx
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  HMENU v23; // rcx
  int MenuItemCount; // eax
  _DWORD *v25; // rbx
  UINT v26; // edi
  struct _DPA *v27; // rcx
  BOOL v28; // edi
  UINT uPosition; // [rsp+40h] [rbp-B1h] BYREF
  _DWORD *v31; // [rsp+48h] [rbp-A9h]
  struct IShellItemArray *v32; // [rsp+50h] [rbp-A1h]
  IUnknown *v33; // [rsp+58h] [rbp-99h]
  unsigned int *v34; // [rsp+60h] [rbp-91h]
  IUnknown *punk; // [rsp+68h] [rbp-89h] BYREF
  HMENU hMenu; // [rsp+70h] [rbp-81h]
  __int64 v37; // [rsp+78h] [rbp-79h] BYREF
  LPVOID pv[2]; // [rsp+80h] [rbp-71h] BYREF
  MENUITEMINFOW mi; // [rsp+90h] [rbp-61h] BYREF
  int v40; // [rsp+E0h] [rbp-11h] BYREF

  v33 = a2;
  v14 = *(IUnknown **)(a1 + 8);
  hMenu = a4;
  v32 = a3;
  v31 = a8;
  v34 = a11;
  IUnknown_SetSite(a2, v14);
  IUnknown_SetSelection(a2, (__int64)a3);
  VerbStateTask = CFolderMenu::_AllocFolderMenuItemData((HBITMAP *)a1, (__int64 *)a2, (__int64)a3, a10, &punk);
  if ( VerbStateTask < 0 )
    goto LABEL_51;
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  mi.fType = 0;
  fState = 3;
  v17 = punk;
  v18 = *a9;
  v19 = *a9 & 8;
  mi.fMask = 355;
  mi.dwItemData = (ULONG_PTR)punk;
  mi.wID = a7;
  mi.fState = v19 != 0 ? 3 : 0;
  mi.dwTypeData = (LPWSTR)punk[5].lpVtbl;
  if ( punk[3].lpVtbl )
  {
    mi.hbmpItem = (HBITMAP)punk[3].lpVtbl;
    *a9 = v18 | 4;
    mi.fMask = 483;
  }
  if ( ((__int64)v17[9].lpVtbl & 8) != 0 )
  {
    if ( *a8 )
      *a9 |= 1u;
    goto LABEL_50;
  }
  v20 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))a2->lpVtbl[2].AddRef)(
          a2,
          v32,
          0LL,
          &v40);
  v21 = v40;
  LODWORD(pv[0]) = v20;
  if ( (v40 & 2) != 0 && v20 != -2147483638 )
  {
LABEL_50:
    CFolderMenu::s_FreeMenuItemData(v17, 0LL);
    goto LABEL_51;
  }
  if ( (v40 & 1) != 0 || v20 == -2147483638 )
    mi.fState = 3;
  else
    fState = mi.fState;
  if ( (v40 & 4) != 0 )
  {
    fState |= v40 & 8;
    *a9 |= 4u;
    mi.fState = fState;
  }
  if ( (v21 & 0x10) != 0 )
  {
    mi.fType |= 0x200u;
    *a9 |= 4u;
    mi.fState = fState | 8;
  }
  v22 = *a9;
  uPosition = ++a7;
  if ( (v22 & 1) != 0 )
  {
    v23 = hMenu;
    *a9 = v22 & 0xFFFFFFFE;
    AppendMenuW(v23, 0x800u, 0LL, 0LL);
    ++*v31;
  }
  if ( ((__int64)v17[9].lpVtbl & 1) != 0 )
  {
    VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v33->lpVtbl[3].AddRef)(v33, &punk);
    if ( VerbStateTask >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
      mi.fMask |= 4u;
      mi.hSubMenu = CreateMenu();
      VerbStateTask = CFolderMenu::_ComposeMenuFromEnumCommand(
                        (IUnknown **)a1,
                        (struct IEnumExplorerCommand *)punk,
                        v32,
                        mi.hSubMenu,
                        0,
                        a6,
                        a7,
                        &uPosition);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      a7 = uPosition;
    }
  }
  LODWORD(v37) = IsRightSideCommand((const struct _GUID *)&v17[7]);
  if ( (_DWORD)v37 )
  {
    MenuItemCount = GetMenuItemCount(hMenu);
    v25 = v31;
    v26 = MenuItemCount;
  }
  else
  {
    v25 = v31;
    v26 = *v31 + a5;
  }
  v27 = *(struct _DPA **)(a1 + 152);
  uPosition = v26;
  LODWORD(punk) = DPA_InsertPtr(v27, 0x7FFFFFFF, v17);
  if ( (_DWORD)punk == -1 )
  {
LABEL_48:
    if ( mi.hSubMenu )
      DestroyMenu(mi.hSubMenu);
    goto LABEL_50;
  }
  if ( !InsertMenuItemW(hMenu, v26, 1, &mi) )
  {
    g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 152), (int)punk);
    goto LABEL_48;
  }
  v28 = (*(_BYTE *)a9 & 2) == 0 && (_DWORD)v37;
  if ( uPosition && (v28 || ((__int64)v17[9].lpVtbl & 0x20) != 0) )
  {
    InsertMenuW(hMenu, uPosition, 0xC00u, 0LL, 0LL);
    ++*v25;
    if ( v28 )
      *a9 |= 2u;
  }
  if ( ((__int64)v17[9].lpVtbl & 0x40) != 0 )
    *a9 |= 1u;
  if ( LODWORD(pv[0]) == -2147483638 )
  {
    VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v33->lpVtbl->QueryInterface)(
                      v33,
                      &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
                      &v37);
    if ( VerbStateTask >= 0 )
    {
      VerbStateTask = (*(__int64 (__fastcall **)(__int64, IUnknown **, LPVOID *))(*(_QWORD *)v37 + 32LL))(
                        v37,
                        &punk,
                        pv);
      if ( VerbStateTask >= 0 )
      {
        VerbStateTask = CFolderMenu::_EnsureTaskScheduler((CFolderMenu *)a1);
        if ( VerbStateTask >= 0 )
        {
          VerbStateTask = CreateVerbStateTask(*(_QWORD *)(a1 + 8), a1 + 40, v32, punk, pv[0], mi.wID);
          if ( VerbStateTask >= 0 )
          {
            VerbStateTask = (*(__int64 (__fastcall **)(_QWORD, HMENU, GUID *, __int64, int))(**(_QWORD **)(a1 + 136)
                                                                                           + 24LL))(
                              *(_QWORD *)(a1 + 136),
                              hMenu,
                              &CLSID_EnumExplorerCommandOnMenu,
                              a1,
                              0x10000000);
            (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
          }
        }
        RegCloseKey((HKEY)punk);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  ++*v31;
LABEL_51:
  IUnknown_SetSite(v33, 0LL);
  *v34 = a7;
  return (unsigned int)VerbStateTask;
}
