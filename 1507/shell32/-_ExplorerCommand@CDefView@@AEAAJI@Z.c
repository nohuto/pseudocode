/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x180281C98
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x18027EFD4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180284CA4 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180422C00 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804E98B0 (IContextMenu_SetInvokeVerbs.c)
 *     SetICIKeyModifiers @ 0x1804EA344 (SetICIKeyModifiers.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(IUnknown *punkSite, int a2)
{
  _DWORD *v3; // r8
  int v4; // ecx
  int SelectionContextMenu; // r14d
  __int64 v6; // r15
  struct IUnknownVtbl *lpVtbl; // rdi
  const WCHAR *v8; // rcx
  DWORD MessagePos; // eax
  HMENU PopupMenu; // r15
  struct IContextMenu *v11; // rdx
  int v12; // eax
  IUnknown *punk[2]; // [rsp+30h] [rbp-99h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+40h] [rbp-89h] BYREF
  CHAR pszDst[64]; // [rsp+B0h] [rbp-19h] BYREF

  v3 = &unk_18068E1A0;
  v4 = 0;
  SelectionContextMenu = -2147467259;
  while ( *v3 != a2 )
  {
    ++v4;
    v3 += 4;
    if ( (unsigned __int64)v4 >= 8 )
      return (unsigned int)SelectionContextMenu;
  }
  v6 = 2LL * v4;
  if ( *((_DWORD *)&unk_18068E1A0 + 4 * v4 + 1) == 1 )
  {
    lpVtbl = punkSite[76].lpVtbl;
    if ( lpVtbl )
    {
LABEL_12:
      SelectionContextMenu = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, GUID *, IUnknown **))lpVtbl->QueryInterface
                              + 8))(
                               lpVtbl,
                               punkSite[77].lpVtbl,
                               &GUID_000214e4_0000_0000_c000_000000000046,
                               punk);
      goto LABEL_13;
    }
LABEL_11:
    lpVtbl = punkSite[66].lpVtbl;
    goto LABEL_12;
  }
  SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                           (CDefView *)punkSite,
                           0,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)punk);
  if ( SelectionContextMenu >= 0 )
    goto LABEL_15;
  if ( *((_DWORD *)&unk_18068E1A0 + 2 * v6 + 1) == 2
    && !(unsigned int)IListControl_GetItemCount((__int64)punkSite[151].lpVtbl, 1LL) )
  {
    goto LABEL_11;
  }
LABEL_13:
  if ( SelectionContextMenu < 0 )
  {
    MessageBeep(0);
    return (unsigned int)SelectionContextMenu;
  }
LABEL_15:
  IContextMenu_SetInvokeVerbs(punk[0], (char *)&unk_18068E1A0 + 8 * v6 + 8, 1LL);
  v15.cbSize = 104;
  memset_0(&v15.fMask, 0, 0x64uLL);
  v15.hwnd = (HWND)punkSite[77].lpVtbl;
  v15.nShow = 1;
  SetICIKeyModifiers(&v15.fMask);
  v8 = (const WCHAR *)*((_QWORD *)&unk_18068E1A0 + v6 + 1);
  v15.fMask |= 0x20004000u;
  SHUnicodeToAnsi(v8, pszDst, 64);
  v15.lpVerb = pszDst;
  v15.lpVerbW = (LPCWSTR)*((_QWORD *)&unk_18068E1A0 + v6 + 1);
  MessagePos = GetMessagePos();
  v15.ptInvoke.y = SHIWORD(MessagePos);
  v15.ptInvoke.x = (__int16)MessagePos;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk[0], punkSite);
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk[0]->lpVtbl[1].QueryInterface)(
      punk[0],
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      2048);
    v11 = (struct IContextMenu *)punk[0];
    LODWORD(punkSite[99].lpVtbl) |= 0x80u;
    v12 = CDefView::_InvokeContextMenu((CDefView *)punkSite, v11, &v15);
    LODWORD(punkSite[99].lpVtbl) &= ~0x80u;
    SelectionContextMenu = v12;
    DestroyMenu(PopupMenu);
    IUnknown_SetSite(punk[0], 0LL);
  }
  ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  return (unsigned int)SelectionContextMenu;
}
