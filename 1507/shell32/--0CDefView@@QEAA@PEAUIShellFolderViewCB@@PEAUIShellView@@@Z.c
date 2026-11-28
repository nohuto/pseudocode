/*
 * XREFs of ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180086E38
 * Callers:
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ??0CCallback@@QEAA@PEAUIShellFolderViewCB@@@Z @ 0x18006301C (--0CCallback@@QEAA@PEAUIShellFolderViewCB@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 */

CDefView *__fastcall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  HDSA v7; // rax
  CDefView *result; // rax

  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 1;
  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 18) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 28) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 29) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 30) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_DWORD *)this + 111) = 1;
  *((_QWORD *)this + 93) = 0LL;
  CCallback::CCallback((CDefView *)((char *)this + 832), a2);
  *((_QWORD *)this + 106) = 0LL;
  v5 = (_DWORD *)((char *)this + 808);
  *((_BYTE *)this + 1028) = 0;
  LODWORD(v6) = 0;
  *((_DWORD *)this + 279) = 0;
  *((_QWORD *)this + 165) = 0LL;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 178) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 160) = 0LL;
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 175) = 0LL;
  *((_QWORD *)this + 64) = a3;
  do
  {
    v6 = (unsigned int)(v6 + 1);
    *v5++ = -1879048193;
  }
  while ( (unsigned __int64)(int)v6 < 2 );
  *((_DWORD *)this + 204) = -1879048193;
  *((_DWORD *)this + 205) = -1879048193;
  IDLData_InitializeClipboardFormats(v6, v5);
  *((_DWORD *)this + 280) = -1;
  *((_DWORD *)this + 225) = 1;
  *((_DWORD *)this + 224) = 1;
  *((_DWORD *)this + 278) = 0;
  if ( !*((_BYTE *)this + 736) )
  {
    v7 = g_pfn_DSA_Create(16, 8);
    *((_QWORD *)this + 93) = v7;
    if ( v7 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 752));
      *((_BYTE *)this + 736) = 1;
    }
  }
  result = this;
  *((_DWORD *)this + 326) = 0;
  *((_DWORD *)this + 310) = 0;
  *((_BYTE *)this + 424) = 0;
  *((_DWORD *)this + 342) = 0;
  *((_DWORD *)this + 355) = 0;
  *((_BYTE *)this + 1288) = 0;
  *((_BYTE *)this + 1416) = 0;
  *(GUID *)((char *)this + 408) = FOLDERTYPEID_Invalid;
  return result;
}
