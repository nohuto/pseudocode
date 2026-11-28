/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1803B2630 (-OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x1803B2B40 (-OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x1803B2B80 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003060C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18006C940 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18006C940.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006FF00 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006FFA8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_18006FFA8.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180070004 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180070004.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180070038 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800B33CC (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1800B38CC (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180119A58 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18011D2D0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x18011DD2C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18011DD2C.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x18011E8D0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1801806D4 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801B4D64 (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801CDBC4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1801D3FF0 (-_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1801D5CFC (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801DA578 (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagproper.c)
 *     SHGetTargetFolderItem @ 0x1801E15F4 (SHGetTargetFolderItem.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1801EC430 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x180226EF8 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z @ 0x180241C04 (-UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180334E54 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803B1D24 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x1803B2458 (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x1803B2484 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CProperTreeHost::_NavigateTo(CProperTreeHost *this, IUnknown *a2, unsigned int a3)
{
  CWRLObjectWithGITSite *v7; // r13
  char *v8; // rbx
  char v9; // r14
  int updated; // eax
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  HRESULT v15; // esi
  __int64 v16; // r8
  unsigned int v17; // r9d
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  BOOL v24; // ebx
  BOOL v25; // r14d
  BOOL v26; // r15d
  char v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  LPITEMIDLIST v31; // rcx
  const char *v32; // [rsp+20h] [rbp-E0h]
  DWORD dwAttrb[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+60h] [rbp-A0h]
  IUnknown *v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  struct IShellItem *v39; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  void **v43; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v44[272]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v45; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v46[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
    return CProperTreeHost::NavigateToAsync(this, a2, a3);
  TelemetryCorrelationVectorServiceProvider::Make(&v42, *((_QWORD *)this + 56));
  v7 = (CWRLObjectWithGITSite *)v42;
  v8 = 0LL;
  ppvOut = 0LL;
  if ( v42 )
  {
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v42 + 48),
      (char **)&ppvOut);
    v8 = (char *)ppvOut;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v43,
    (__int64)"ProperTreeHostNavigate");
  v43 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)&v43,
    v8);
  if ( v8 )
    CoTaskMemFree(v8);
  v36 = a2;
  if ( a2 )
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  v9 = 0;
  v41 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v41, a2, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A8,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated);
    v37 = 0;
    v34 = PKEY_Volume_BitLockerProtection;
    v35 = 1717;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v41, &v34, &v37) >= 0 && v37 == 6 )
      v9 = 1;
  }
  TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)dwAttrb, v7, *((struct IUnknown **)this + 56));
  v37 = 0;
  v11 = ((__int64 (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].QueryInterface)(a2, 536936448LL, &v37);
  v12 = *(_QWORD *)dwAttrb;
  if ( v11 >= 0
    && (v37 & 0x20010000) != 0
    && !v9
    && !IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)a2) )
  {
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v15 = SHGetTargetFolderItem(a2, v13, v14, &v39);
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
          v16 = 524289LL;
        v15 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                v39,
                v16);
        if ( v15 >= 0 )
          CProperTreeHost::_SqmDirectParentMoveOperation(this, v39);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
LABEL_32:
    if ( v15 >= 0 && *((_QWORD *)this + 56) )
    {
      SendPerfSQMNavPaneAction(this, 2u);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
      {
        if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v19, v18) )
        {
          wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
            v20,
            _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
          FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(v21, 49LL, v12, a2);
        }
      }
      else if ( FileExplorerTelemetry::IsEnabled(v19) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v22,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItem_(v23, 49LL, v12, a2);
      }
    }
    goto LABEL_40;
  }
  if ( IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)a2) )
  {
    if ( IsFolderNotStreamItem((struct IShellItem *)a2) )
      CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation();
    else
      CloudFilesTelemetry::OnDemandZip_NavPaneNavigation();
  }
  v15 = SHInvokeCommandOnItem(*((HWND *)this + 50), v12, (struct IShellItem *)a2, v17, v32);
  if ( !v9 )
    goto LABEL_32;
  v15 = -2147024788;
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    v24 = ShouldNavPaneContextMenuShowAllFoldersOption() != 0;
    v25 = ShouldNavPaneContextMenuShowLibrariesOption() != 0;
    v26 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption() != 0;
    v27 = (unsigned int)IsDelegateRegId(ppidl) != 0;
    if ( FileExplorerTelemetry::IsEnabled(v28) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v29,
        (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::NavPaneResult_(v30, 0, v24, v25, v26, v27, v15, (struct _ITEMIDLIST_RELATIVE *)ppidl);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v43, v15);
  v31 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->Release)(a2);
  v43 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v43);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v46);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v45);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v7);
  return (unsigned int)v15;
}
