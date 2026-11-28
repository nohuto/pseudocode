/*
 * XREFs of ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x180575054
 * Callers:
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180573D90 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_OnRename(IUnknown *punk, const struct tagPOINT *a2, unsigned int a3)
{
  ITEMIDLIST *v5; // rdi
  unsigned int v6; // r14d
  struct IUnknownVtbl *v7; // rax
  int v8; // r15d
  HWND Parent; // rax
  BOOL v10; // esi
  struct IUnknownVtbl *lpVtbl; // r8
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM v16[70]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)punk, a3, 0LL);
  if ( v5 )
  {
    v6 = 0;
    v7 = (struct IUnknownVtbl *)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[12].Release)(punk);
    punk[45].lpVtbl = v7;
    SetWindowPos((HWND)v7, 0LL, a2->x, a2->y, 0, 0, 0x15u);
    ppv[0] = 0LL;
    ppvOut = 0LL;
    IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    IUnknown_QueryService(
      (IUnknown *)ppv[0],
      (const GUID *const)&SID_STopLevelBrowser,
      &GUID_00000000_0000_0000_c000_000000000046,
      &ppvOut);
    v8 = IUnknown_EnableModeless(ppvOut, 0LL);
    phwnd = 0LL;
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    Parent = phwnd;
    v10 = 0;
    if ( phwnd )
    {
      while ( (GetWindowLongW(Parent, -16) & 0x40000000) != 0 )
      {
        Parent = GetParent(phwnd);
        phwnd = Parent;
        if ( !Parent )
          goto LABEL_7;
      }
      Parent = phwnd;
LABEL_7:
      if ( Parent )
        LOBYTE(v10) = !EnableWindow(Parent, 0);
    }
    lpVtbl = punk[45].lpVtbl;
    v16[2] = (LPARAM)punk[27].lpVtbl;
    v16[3] = (LPARAM)v5;
    if ( (unsigned int)SHFusionDialogBoxParam(
                         g_hinst,
                         (LPCWSTR)0x2000,
                         (HWND)lpVtbl,
                         (DLGPROC)CRenameDialog::s_DlgProc,
                         (LPARAM)v16) == 1 )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[5].Release)(punk);
    if ( phwnd )
      EnableWindow(phwnd, v10);
    if ( v8 >= 0 )
      IUnknown_EnableModeless(ppvOut, 1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
    ILFree(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
