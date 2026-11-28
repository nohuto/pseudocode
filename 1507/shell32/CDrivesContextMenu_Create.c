/*
 * XREFs of CDrivesContextMenu_Create @ 0x180297C94
 * Callers:
 *     SHELL32_CDrivesContextMenu_Create @ 0x18028E0A0 (SHELL32_CDrivesContextMenu_Create.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CDefFolderMenu_Create2Ex @ 0x18021ABDC (CDefFolderMenu_Create2Ex.c)
 */

__int64 __fastcall CDrivesContextMenu_Create(IShellFolder *a1, const ITEMIDLIST *a2, HWND a3, __int64 a4, void **ppv)
{
  unsigned int v8; // esi
  IContextMenuCB *v9; // rax
  IContextMenuCB *v10; // rdi

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (IContextMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    v9[2].lpVtbl = 0LL;
    LODWORD(v9[3].lpVtbl) = 1;
    v9->lpVtbl = (struct IContextMenuCBVtbl *)&CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
    v9[1].lpVtbl = (struct IContextMenuCBVtbl *)&CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
    v9[4].lpVtbl = (struct IContextMenuCBVtbl *)ILClone(a2);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CDefFolderMenu_Create2Ex(a2, a3, 0, 0LL, a1, v10, 0, 0LL, ppv);
    ((void (__fastcall *)(IContextMenuCB *))v10->lpVtbl->Release)(v10);
  }
  return v8;
}
