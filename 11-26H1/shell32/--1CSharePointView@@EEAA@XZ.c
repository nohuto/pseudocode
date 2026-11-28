/*
 * XREFs of ??1CSharePointView@@EEAA@XZ @ 0x18049A660
 * Callers:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18049A720 (--_GCSharePointView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x18049A950 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSharePointView::~CSharePointView(CSharePointView *this)
{
  *(_QWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_QWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_QWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_QWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  CSharePointView::DestroyViewWindow(this);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 238);
  *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
}
