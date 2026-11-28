/*
 * XREFs of ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180357C7C
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x180358440 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180028D4C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
CWrapOldCallback *__fastcall CWrapOldCallback::CWrapOldCallback(CWrapOldCallback *this, struct _CSFV *a2)
{
  IShellFolder *pshf; // rcx

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2->pidl);
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  pshf = a2->pshf;
  *((_QWORD *)this + 13) = pshf;
  ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->AddRef)(pshf);
  *((_QWORD *)this + 12) = a2->psvOuter;
  *((_DWORD *)this + 28) = a2->fvm;
  *((_QWORD *)this + 11) = a2->pfnCallback;
  return this;
}
