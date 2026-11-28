/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180026AA0
 * Callers:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x180026A78 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180357D20 (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180357DB0 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1803E7804 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803FF3F4 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803FF9C8 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040AC7C (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18041479C (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180427B3C (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x180446D9C (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x18044C700 (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x18046FA9C (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x18049F498 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1804D08C0 (--1CNetFolderViewCB@@EEAA@XZ.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x1805CF3DC (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     _CControlPanelFolder::CreateViewObject_::_1_::dtor$1 @ 0x1805D60D3 (_CControlPanelFolder--CreateViewObject_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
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
  SafeRelease<IUpdatableItemSet>((char *)this + 48);
}
