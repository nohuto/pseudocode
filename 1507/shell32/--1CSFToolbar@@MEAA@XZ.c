/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ @ 0x18053CA04
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x1805367D4 (--1CISFBand@@MEAA@XZ.c)
 *     ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x18053CB40 (--_GCSFToolbar@@MEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x180549D8C (--1CMenuSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x180060D6C (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180510A44 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_DestroyToolbar@CSFToolbar@@IEAAXXZ @ 0x18053E49C (-_DestroyToolbar@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  CNotifySubclassWndProc *v1; // r14
  CTaskLock *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CSFToolbar *)((char *)this + 176);
  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `CDelegateDropTarget'};
  *((_QWORD *)this + 19) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<IShellFolder3>((__int64 *)this + 37);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 39);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  v3 = (CTaskLock *)*((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v3 )
    CTaskLock::Release(v3);
  CSFToolbar::_DestroyToolbar(this);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    IUnknown_SetOwner(v4, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  }
  CoTaskMemFree(*((LPVOID *)this + 25));
  OrderList_Destroy((struct _DPA **)this + 34);
  v5 = (HWND)*((_QWORD *)this + 44);
  if ( v5 )
    DestroyWindow(v5);
  OrderList_Destroy((struct _DPA **)this + 33);
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v1);
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
