/*
 * XREFs of ??0CSharePointView@@QEAA@XZ @ 0x18049A5A8
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x180359ED0 (SHELL32_CreateSharePointView.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::CSharePointView(CSharePointView *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CSharePointView *)((char *)this + 72));
  *(_DWORD *)(v1 + 88) = 1;
  *(_QWORD *)(v1 + 8) = &CSharePointView::`vftable'{for `IDispatch'};
  *(_QWORD *)v1 = &CSharePointView::`vftable'{for `IShellView'};
  *(_QWORD *)(v1 + 16) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *(_QWORD *)(v1 + 24) = &CSharePointView::`vftable'{for `IPersist'};
  *(_QWORD *)(v1 + 32) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 40) = &CSharePointView::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 48) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *(_QWORD *)(v1 + 56) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(v1 + 64) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *v2 = &CSharePointView::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 1884) = 0;
  *(_QWORD *)(v1 + 1904) = 0LL;
  *(_QWORD *)(v1 + 1872) = 0LL;
  *(_QWORD *)(v1 + 1888) = 0LL;
  *(_QWORD *)(v1 + 1896) = 0LL;
  return (CSharePointView *)v1;
}
