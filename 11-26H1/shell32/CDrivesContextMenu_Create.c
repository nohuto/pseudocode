/*
 * XREFs of CDrivesContextMenu_Create @ 0x180362298
 * Callers:
 *     SHELL32_CDrivesContextMenu_Create @ 0x180359BE0 (SHELL32_CDrivesContextMenu_Create.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesContextMenu_Create(IShellFolder *a1, const ITEMIDLIST *a2, HWND a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  char *v9; // rax
  char *v10; // rbx
  _QWORD *v11; // rcx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (char *)operator new(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v9 + 8));
    *((_DWORD *)v10 + 6) = 1;
    *v11 = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v10 = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
    *((_QWORD *)v10 + 4) = ILClone(a2);
    v8 = SHELL32_CDefFolderMenu_Create2Ex(a2, a3, 0, 0LL, a1, (IContextMenuCB *)v10, 0, 0LL, ppv);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
