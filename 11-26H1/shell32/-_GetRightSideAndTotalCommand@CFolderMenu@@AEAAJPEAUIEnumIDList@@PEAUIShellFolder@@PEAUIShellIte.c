/*
 * XREFs of ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x18046EF38
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18046EAE0 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180061EE4 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800C20EC (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderMenu::_GetRightSideAndTotalCommand(
        CFolderMenu *this,
        struct IEnumIDList *a2,
        struct IShellFolder *a3,
        struct IShellItemArray *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  struct IShellFolderVtbl *lpVtbl; // rax
  IUnknown *v13; // rdx
  __int64 result; // rax
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  int v17; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v18; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v7 = 0;
  for ( pidl = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *))a2->lpVtbl->Next)(a2, 1LL, &pidl);
        ILFree(pidl) )
  {
    lpVtbl = a3->lpVtbl;
    punk = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))lpVtbl->BindToObject)(
           a3,
           pidl,
           0LL,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           &punk) >= 0 )
    {
      v18 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, struct _GUID *))punk->lpVtbl[2].QueryInterface)(punk, &v18) >= 0
        && (unsigned int)IsRightSideCommand(&v18) )
      {
        v13 = (IUnknown *)*((_QWORD *)this + 1);
        v17 = 0;
        IUnknown_SetSite(punk, v13);
        IUnknown_SetSelection(punk, a4);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))punk->lpVtbl[2].AddRef)(
          punk,
          a4,
          0LL,
          &v17);
        IUnknown_SetSite(punk, 0LL);
        if ( (v17 & 2) == 0 )
          ++v6;
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v7;
  }
  ((void (__fastcall *)(struct IEnumIDList *))a2->lpVtbl->Reset)(a2);
  result = 0LL;
  *a5 = v6;
  *a6 = v7;
  return result;
}
