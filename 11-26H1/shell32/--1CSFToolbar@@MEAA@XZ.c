/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ @ 0x180570F28
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x1805582AC (--1CISFBand@@MEAA@XZ.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805686D0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x1805710B4 (--_GCSFToolbar@@MEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$0 @ 0x1805D9A72 (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053F684 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180572474 (-Release@CTaskLock@@QEAAJXZ.c)
 */

void __fastcall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  struct _DSA **v2; // r14
  CTaskLock *v3; // rcx
  HWND v4; // rcx
  __int64 v5; // rcx
  HWND v6; // rcx

  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  v2 = (struct _DSA **)((char *)this + 184);
  *((_QWORD *)this + 23) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 38);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 40);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  v3 = (CTaskLock *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v3 )
    CTaskLock::Release(v3);
  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    IUnknown_SetOwner(v5, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  }
  ILFree(*((LPITEMIDLIST *)this + 26));
  OrderList_Destroy((struct _DPA **)this + 35);
  v6 = (HWND)*((_QWORD *)this + 45);
  if ( v6 )
    DestroyWindow(v6);
  OrderList_Destroy((struct _DPA **)this + 34);
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v2);
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
