/*
 * XREFs of ??1CLayoutFolderCB@@MEAA@XZ
 * Callers:
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ?Release@CLayoutFolder@@UEAAKXZ
 */

void __fastcall CLayoutFolderCB::~CLayoutFolderCB(CLayoutFolderCB *this)
{
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 14));
  SysFreeString(*((BSTR *)this + 13));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
