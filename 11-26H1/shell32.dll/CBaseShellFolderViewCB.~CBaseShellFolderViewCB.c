/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ
 * Callers:
 *     ??1CBitBucketViewCB@@EEAA@XZ
 *     ??1CCommonPlacesViewCB@@EEAA@XZ
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 *     ??1CControlPanelViewCallback@@EEAA@XZ
 *     ??1CDrivesViewCallback@@EEAA@XZ
 *     ??1CFSFolderViewCB@@EEAA@XZ
 *     ??1CLayoutFolderCB@@MEAA@XZ
 *     ??1CMergedFolderViewCB@@MEAA@XZ
 *     ??1CNetFolderViewCB@@EEAA@XZ
 *     ??1CResultsFolderViewCB@@EEAA@XZ
 *     ??1CTasksFolderCallback@@EEAA@XZ
 *     ??1CWrapOldCallback@@EEAA@XZ
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z
 *     _CControlPanelFolder::CreateViewObject_::_1_::dtor$1
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 9));
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
}
