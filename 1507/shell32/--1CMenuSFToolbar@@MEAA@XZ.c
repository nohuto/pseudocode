/*
 * XREFs of ??1CMenuSFToolbar@@MEAA@XZ @ 0x180549D8C
 * Callers:
 *     ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x180549E98 (--_ECMenuSFToolbar@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18005F574 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

void __fastcall CMenuSFToolbar::~CMenuSFToolbar(CMenuSFToolbar *this)
{
  CMenuToolbarBase *v1; // rdi
  HKEY v3; // rcx

  *((_QWORD *)this + 44) = 0LL;
  v1 = (CMenuSFToolbar *)((char *)this + 368);
  *(_QWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_QWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `CDelegateDropTarget'};
  *((_QWORD *)this + 19) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 20) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 21) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 22) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 46) = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_QWORD *)this + 47) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 64);
  v3 = (HKEY)*((_QWORD *)this + 62);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 62) = 0LL;
  }
  CMenuToolbarBase::~CMenuToolbarBase(v1);
  CSFToolbar::~CSFToolbar(this);
}
