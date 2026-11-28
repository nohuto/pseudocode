/*
 * XREFs of ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18041479C
 * Callers:
 *     ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x18041489C (--_ECMergedFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x18041C83C (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFolderViewCB::~CMergedFolderViewCB(CMergedFolderViewCB *this)
{
  *(_QWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
