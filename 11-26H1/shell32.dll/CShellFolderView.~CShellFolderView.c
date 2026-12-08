/*
 * XREFs of ??1CShellFolderView@@EEAA@XZ
 * Callers:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z
 *     ?Release@CShellFolderView@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CConnectionPoint@@QEAA@XZ
 *     ?Release@CFolder@@UEAAKXZ
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderView::~CShellFolderView(CShellFolderView *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_QWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_QWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_QWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    CFolder::SetSite((IUnknown **)(v2 + 80), 0LL);
    IUnknown_Set((IUnknown **)(*((_QWORD *)this + 14) + 152LL), 0LL);
    CFolder::Release(*((CFolder **)this + 14));
  }
  CConnectionPoint::~CConnectionPoint((CShellFolderView *)((char *)this + 144));
  *((_QWORD *)this + 8) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
}
