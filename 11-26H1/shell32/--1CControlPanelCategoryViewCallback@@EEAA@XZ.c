/*
 * XREFs of ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803FF3F4
 * Callers:
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803FF4C8 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18012CDD0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 */

void __fastcall CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this,
        unsigned int a2)
{
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(*((CControlPanelCategoryFolder **)this + 11), a2);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
