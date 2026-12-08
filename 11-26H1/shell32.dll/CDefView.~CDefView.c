/*
 * XREFs of ??1CDefView@@EEAA@XZ
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCallback@@QEAA@XZ
 *     ??1CWordWheel@@MEAA@XZ
 *     ??1PassThroughDropTarget@@QEAA@XZ
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DestroyCallback
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // rsi
  CDVDropTarget *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  struct _DSA *v9; // rcx
  __int64 v10; // rcx
  HMENU v11; // rcx
  struct _DSA *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rcx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 17) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  v2 = (CDefView *)((char *)this + 192);
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 26) = &CDefView::`vftable'{for `ISearchBoxKeyPressNotify'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 52) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 53) = &CDefView::`vftable'{for `IViewCommandLogic2'};
  *((_QWORD *)this + 54) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_QWORD *)this + 55) = &CDefView::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 56) = &CDefView::`vftable'{for `IItemsViewEvents'};
  *((_QWORD *)this + 57) = &CDefView::`vftable'{for `IListControlHost2'};
  *((_QWORD *)this + 58) = &CDefView::`vftable'{for `IListControlHostWithDragSource'};
  *((_QWORD *)this + 59) = &CDefView::`vftable'{for `IListControlHostWithPassThroughDropTarget'};
  *((_QWORD *)this + 60) = &CDefView::`vftable'{for `IDefViewDropTargetHelper'};
  *((_QWORD *)this + 61) = &CDefView::`vftable'{for `IListControlHostWithHoverContextMenu'};
  *((_QWORD *)this + 62) = &CDefView::`vftable'{for `IPrecreatedWindowListener'};
  *((_DWORD *)this + 186) = 0;
  v3 = (CDefView *)((char *)this + 544);
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 544));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = *((_QWORD *)this + 116);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 12LL, 0LL);
  }
  CDefView::_DestroyView(this, 1);
  v5 = *((_QWORD *)this + 138);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 138);
  }
  CDefView::_CancelTryHarderInvoke(this);
  CDefView::_ClearCachedSelection(this);
  v6 = *((_QWORD *)this + 132);
  *((_QWORD *)this + 132) = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 146);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 102);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 77);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 78);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 79);
  v7 = *((_QWORD *)this + 85);
  *((_QWORD *)this + 85) = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 86);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 82);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 171);
  v8 = (void *)*((_QWORD *)this + 95);
  if ( v8 )
  {
    DeleteObject(v8);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 173);
  v9 = (struct _DSA *)*((_QWORD *)this + 118);
  if ( v9 )
  {
    DSA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 118) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 161);
  v10 = *((_QWORD *)this + 131);
  *((_QWORD *)this + 131) = 0LL;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 133);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 134);
  v11 = (HMENU)*((_QWORD *)this + 94);
  if ( v11 )
  {
    DestroyMenu(v11);
  }
  Str_SetPtrW((LPWSTR *)this + 143, 0LL);
  ILFree(*((LPITEMIDLIST *)this + 101));
  LocalFree(*((HLOCAL *)this + 147));
  LocalFree(*((HLOCAL *)this + 186));
  CoTaskMemFree(*((LPVOID *)this + 149));
  CoTaskMemFree(*((LPVOID *)this + 150));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 153);
  if ( *((_BYTE *)this + 832) )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 105);
    if ( v12 )
    {
      DSA_DestroyCallback(v12, (PFNDAENUMCALLBACK)CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 105) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 848));
  }
  v13 = (std::_Ref_count_base *)*((_QWORD *)this + 261);
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  PassThroughDropTarget::~PassThroughDropTarget((CDefView *)((char *)this + 2016));
  PassThroughDropTarget::~PassThroughDropTarget((CDefView *)((char *)this + 1968));
  FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((volatile signed __int32 **)this + 201);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 200);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 199);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 198);
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 197);
  if ( v15 )
  {
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(v15);
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 1536,
    v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 191);
  wil::com_ptr_t<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>,wil::err_returncode_policy>((volatile signed __int32 **)this + 188);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 178);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 177);
  CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>((struct _DPA **)this + 176);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 148);
  CCallback::~CCallback((CDefView *)((char *)this + 928));
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 18);
}
