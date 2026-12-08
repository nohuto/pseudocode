/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z
 * Callees:
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetTargetFolderItem
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CProperTreeHost::_NavigateTo(CProperTreeHost *this, IUnknown *a2, int a3)
{
  CWRLObjectWithGITSite *v7; // r13
  char *v8; // rbx
  char v9; // r14
  int updated; // eax
  int v11; // eax
  IUnknown *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _BOOL8 v23; // rbx
  _BOOL8 v24; // r14
  _BOOL8 v25; // r15
  char v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  LPITEMIDLIST v30; // rcx
  DWORD dwAttrb[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  IUnknown *v34; // [rsp+70h] [rbp-90h]
  LONG v35; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  struct IShellItem *v37; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v40; // [rsp+A0h] [rbp-60h] BYREF
  void **v41; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v42[272]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v43; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v44[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    return CProperTreeHost::NavigateToAsync((struct IUnknown **)this, a2, a3);
  }
  TelemetryCorrelationVectorServiceProvider::Make(&v40, *((IUnknown **)this + 56));
  v7 = (CWRLObjectWithGITSite *)v40;
  v8 = 0LL;
  ppvOut = 0LL;
  if ( v40 )
  {
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v40 + 12),
      (char **)&ppvOut);
    v8 = (char *)ppvOut;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v41,
    (__int64)"ProperTreeHostNavigate");
  v41 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)&v41,
    v8);
  if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  v34 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  v9 = 0;
  v39 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v39, a2, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)a2);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1704LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated);
    }
    v35 = 0;
    v32 = PKEY_Volume_BitLockerProtection;
    v33 = 1717;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v39, &v32, &v35) >= 0 && v35 == 6 )
    {
      v9 = 1;
    }
  }
  TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)dwAttrb, v7, *((struct IUnknown **)this + 56));
  v35 = 0;
  v11 = ((__int64 (__fastcall *)(IUnknown *, __int64, LONG *))a2->lpVtbl[2].QueryInterface)(a2, 536936448LL, &v35);
  v12 = *(IUnknown **)dwAttrb;
  if ( v11 >= 0
    && (v35 & 0x20010000) != 0
    && !v9
    && !IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)a2) )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v15 = SHGetTargetFolderItem(a2, v13, v14, (void **)&v37);
    if ( v15 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v15 = IUnknown_QueryService(
              *((IUnknown **)this + 56),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
      if ( v15 >= 0 )
      {
        v16 = 1024LL;
        if ( (a3 & 3) != 2 )
        {
          v16 = 524289LL;
        }
        v15 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                v37,
                v16);
        if ( v15 >= 0 )
        {
          CProperTreeHost::_SqmDirectParentMoveOperation(this, v37);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
LABEL_32:
    if ( v15 >= 0 && *((_QWORD *)this + 56) )
    {
      SendPerfSQMNavPaneAction(this, 2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
      {
        if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v18) )
        {
          wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
            v19,
            (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
          FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(
            v20,
            49,
            (__int64)v12,
            (__int64)a2);
        }
      }
      else if ( FileExplorerTelemetry::IsEnabled(v18) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v21,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItem_(v22, 49, v12, (struct IShellItem *)a2);
      }
    }
    goto LABEL_40;
  }
  if ( IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)a2) )
  {
    if ( IsFolderNotStreamItem((struct IShellItem *)a2) )
    {
      CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(v17);
    }
    else
    {
      CloudFilesTelemetry::OnDemandZip_NavPaneNavigation(v17);
    }
  }
  v15 = SHInvokeCommandOnItem(*((const WCHAR **)this + 50), (DWORD)v12, (struct IShellItem *)a2);
  if ( !v9 )
  {
    goto LABEL_32;
  }
  v15 = -2147024788;
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    v23 = ShouldNavPaneContextMenuShowAllFoldersOption();
    v24 = (unsigned int)ShouldNavPaneContextMenuShowLibrariesOption() != 0;
    v25 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
    v26 = (unsigned int)IsDelegateRegId((__int64)ppidl) != 0;
    if ( FileExplorerTelemetry::IsEnabled(v27) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v28,
        (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::NavPaneResult_(v29, 0, v23, v24, v25, v26, v15, (struct _ITEMIDLIST_RELATIVE *)ppidl);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v41, v15);
  v30 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->Release)(a2);
  v41 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v41);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v44);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v43);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v42);
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v7);
  }
  return (unsigned int)v15;
}
