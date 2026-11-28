/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1800B3FE8
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801EC650 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x1800B3F30 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800B568C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(IUnknown *punkSite, int a2)
{
  int SelectionContextMenu; // esi
  unsigned int i; // eax
  __int64 v5; // rbx
  bool v6; // zf
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v8; // rdx
  const WCHAR *v9; // rcx
  HMENU PopupMenu; // rbx
  struct IContextMenu *v11; // rdx
  int v12; // eax
  IUnknown *punk[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[64]; // [rsp+C0h] [rbp-40h] BYREF

  SelectionContextMenu = -2147467259;
  for ( i = 0; i < 8; ++i )
  {
    v5 = 16LL * (int)i;
    if ( *(_DWORD *)((char *)&unk_1805E5B00 + v5) == a2 )
    {
      v6 = *(_DWORD *)((char *)&unk_1805E5B00 + v5 + 4) == 1;
      punk[0] = 0LL;
      if ( v6 )
      {
        lpVtbl = punkSite[88].lpVtbl;
        v8 = punkSite[89].lpVtbl;
        if ( lpVtbl )
        {
LABEL_13:
          SelectionContextMenu = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, GUID *, IUnknown **))lpVtbl->QueryInterface
                                  + 8))(
                                   lpVtbl,
                                   v8,
                                   &GUID_000214e4_0000_0000_c000_000000000046,
                                   punk);
LABEL_14:
          if ( SelectionContextMenu < 0 )
          {
            MessageBeep(0);
            return (unsigned int)SelectionContextMenu;
          }
LABEL_16:
          IContextMenu_SetInvokeVerbs(
            (struct IContextMenu *)punk[0],
            (const unsigned __int16 *const *)((char *)&unk_1805E5B00 + v5 + 8),
            1u);
          v15.cbSize = 104;
          memset_0(&v15.fMask, 0, 0x64uLL);
          v15.hwnd = (HWND)punkSite[89].lpVtbl;
          v15.nShow = 1;
          SetICIKeyModifiers(&v15.fMask);
          v9 = *(const WCHAR **)((char *)&unk_1805E5B00 + v5 + 8);
          v15.fMask |= 0x20004000u;
          SHUnicodeToAnsi(v9, pszDst, 64);
          v15.lpVerb = pszDst;
          v15.lpVerbW = *(LPCWSTR *)((char *)&unk_1805E5B00 + v5 + 8);
          GetMsgPos(&v15.ptInvoke);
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
            LODWORD(punkSite[111].lpVtbl) |= 0x80u;
            v12 = CDefView::_InvokeContextMenu((CDefView *)punkSite, v11, &v15);
            LODWORD(punkSite[111].lpVtbl) &= ~0x80u;
            SelectionContextMenu = v12;
            DestroyMenu(PopupMenu);
            IUnknown_SetSite(punk[0], 0LL);
          }
          ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
          return (unsigned int)SelectionContextMenu;
        }
      }
      else
      {
        SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                                 (CDefView *)punkSite,
                                 0,
                                 &GUID_000214e4_0000_0000_c000_000000000046,
                                 (void **)punk);
        if ( SelectionContextMenu >= 0 )
          goto LABEL_16;
        if ( *(_DWORD *)((char *)&unk_1805E5B00 + v5 + 4) != 2
          || (unsigned int)IListControl_GetItemCount((__int64)punkSite[162].lpVtbl, 1LL) )
        {
          goto LABEL_14;
        }
        v8 = punkSite[89].lpVtbl;
      }
      lpVtbl = punkSite[78].lpVtbl;
      goto LABEL_13;
    }
  }
  return (unsigned int)SelectionContextMenu;
}
