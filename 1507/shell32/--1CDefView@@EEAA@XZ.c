/*
 * XREFs of ??1CDefView@@EEAA@XZ @ 0x1800868B8
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x1800872BC (--_ECDefView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18008101C (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x180088AA0 (--1CWordWheel@@MEAA@XZ.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800B20F0 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800BD3F4 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800BD448 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800BD4B0 (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180510808 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // rbp
  CDVDropTarget *v3; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rbx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  void *v9; // rcx
  struct _DSA *v10; // rcx
  CItemStoreFilter *v11; // rbx
  unsigned int (__fastcall *v12)(CItemStoreFilter *__hidden); // rsi
  HMENU v13; // rcx
  struct _DSA *v14; // rcx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  v2 = (CDefView *)((char *)this + 184);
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
  *((_DWORD *)this + 162) = 0;
  v3 = (CDefView *)((char *)this + 448);
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 448));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = *((_QWORD *)this + 104);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0xCu, 0LL, 0LL);
    else
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))v5)(*((_QWORD *)this + 104), 12LL, 0LL);
  }
  CDefView::_DestroyView(this, 1);
  v6 = *((_QWORD *)this + 126);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 64LL))(*((_QWORD *)this + 126));
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 126);
  }
  CDefView::_CancelTryHarderInvoke(this);
  CDefView::_ClearCachedSelection(this);
  v7 = *((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
  SafeRelease<IShellItemArray>((__int64 *)this + 90);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 65);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 66);
  SafeRelease<IShellFolder3>((__int64 *)this + 67);
  v8 = *((_QWORD *)this + 73);
  *((_QWORD *)this + 73) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 74);
  SafeRelease<IShellFolder3>((__int64 *)this + 70);
  SafeRelease<IShellItemArray>((__int64 *)this + 160);
  v9 = (void *)*((_QWORD *)this + 83);
  if ( v9 )
    DeleteObject(v9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 162);
  v10 = (struct _DSA *)*((_QWORD *)this + 106);
  if ( v10 )
  {
    g_pfn_DSA_DestroyCallback(v10, CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 106) = 0LL;
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 150);
  v11 = (CItemStoreFilter *)*((_QWORD *)this + 119);
  *((_QWORD *)this + 119) = 0LL;
  if ( v11 )
  {
    v12 = *(unsigned int (__fastcall **)(CItemStoreFilter *__hidden))(*(_QWORD *)v11 + 16LL);
    if ( v12 == CItemStoreFilter::Release )
      CItemStoreFilter::Release(v11);
    else
      v12(v11);
  }
  SafeRelease<IDispatch>((CShellFolderView **)this + 121);
  SafeRelease<IShellItemArray>((__int64 *)this + 122);
  v13 = (HMENU)*((_QWORD *)this + 82);
  if ( v13 )
    DestroyMenu(v13);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 129, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 89));
  LocalFree(*((HLOCAL *)this + 133));
  LocalFree(*((HLOCAL *)this + 175));
  CoTaskMemFree(*((LPVOID *)this + 134));
  CoTaskMemFree(*((LPVOID *)this + 135));
  SafeRelease<IShellItemArray>((__int64 *)this + 137);
  if ( *((_BYTE *)this + 736) )
  {
    v14 = (struct _DSA *)*((_QWORD *)this + 93);
    if ( v14 )
    {
      g_pfn_DSA_DestroyCallback(v14, CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 93) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 752));
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 178);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 167);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 166);
  if ( *((_QWORD *)this + 165) && !IsProcessShutdownInProgress() )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 1320);
  SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)this + 104);
  SafeRelease<IShellItemArray>((__int64 *)this + 105);
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 16) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 136);
}
