/*
 * XREFs of ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x18023BA6C
 * Callers:
 *     ?Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180239500 (-Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 */

__int64 __fastcall CMultiItemsDefaultCommand::_GetContextMenuToInvoke(
        CMultiItemsDefaultCommand *this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        struct IContextMenu **a4)
{
  int v7; // ebp
  HMENU PopupMenu; // rsi
  UINT MenuDefaultItem; // eax
  unsigned int v10; // r14d
  IUnknown *punk; // [rsp+30h] [rbp-1A8h] BYREF
  WCHAR pszStr2[80]; // [rsp+40h] [rbp-198h] BYREF
  WCHAR pszStr1[80]; // [rsp+E0h] [rbp-F8h] BYREF

  v7 = -2147467259;
  if ( (int)SHGetContextMenuOfSelection(*((_QWORD *)this + 1), a2, 16LL, &punk) < 0 )
    goto LABEL_11;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 1));
    if ( ((int (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           0x7FFF,
           1) >= 0 )
    {
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      v10 = MenuDefaultItem;
      if ( MenuDefaultItem != -1
        && (int)ContextMenu_GetCommandStringVerb((CDefFolderMenu *)punk, MenuDefaultItem - 1, (char *)pszStr1, 80) >= 0
        && (int)ContextMenu_GetCommandStringVerb(
                  *((CDefFolderMenu **)this + 8),
                  *((_DWORD *)this + 20) - 1,
                  (char *)pszStr2,
                  80) >= 0
        && !StrCmpICW(pszStr1, pszStr2) )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IContextMenu **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a4);
        *a3 = v10;
      }
    }
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  if ( v7 < 0 )
  {
LABEL_11:
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IContextMenu **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    *a3 = *((_DWORD *)this + 20);
  }
  return (unsigned int)v7;
}
