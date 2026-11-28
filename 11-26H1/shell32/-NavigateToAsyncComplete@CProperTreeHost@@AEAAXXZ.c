/*
 * XREFs of ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18010CDF0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1800B38CC (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180119A58 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801B4D64 (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1801D3FF0 (-_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1801D5CFC (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1801EC430 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x180226EF8 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x180226F34 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180334E54 (-ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4Navigation.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B11B8 (-ContinueOnCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x1803B2458 (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x1803B2484 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ @ 0x1803B96A0 (-TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803B9DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CProperTreeHost::NavigateToAsyncComplete(CProperTreeHost *this)
{
  NavigateAsyncStateMachine *v2; // rcx
  __int64 v3; // rdi
  std::_Ref_count_base *v4; // r15
  __int64 v5; // rcx
  HRESULT v6; // esi
  __int64 v7; // r8
  __int64 *p_ppvOut; // rcx
  HRESULT v9; // eax
  char IsEnabled; // al
  __int64 v11; // rcx
  void *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  DWORD dwAttrb[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v20; // [rsp+48h] [rbp-41h]
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-39h]
  void *ppvOut; // [rsp+58h] [rbp-31h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v24[80]; // [rsp+70h] [rbp-19h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  v2 = (NavigateAsyncStateMachine *)*((_QWORD *)this + 80);
  if ( !v2 || !NavigateAsyncStateMachine::TryComplete(v2) )
    return;
  v20 = *((_QWORD *)this + 80);
  v3 = v20;
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 81);
  v21 = v4;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(v3 + 32),
    (wil::ActivityThreadWatcher *)v24);
  TelemetryCorrelationVectorServiceProvider::ChainSite(
    (__int64 *)dwAttrb,
    *(CWRLObjectWithGITSite **)(v3 + 24),
    *((struct IUnknown **)this + 56));
  v6 = *(_DWORD *)(v3 + 16);
  if ( !*(_BYTE *)(v3 + 388) )
  {
    if ( *(_BYTE *)(v3 + 390) )
    {
      if ( *(_BYTE *)(v3 + 391) )
        CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation();
      else
        CloudFilesTelemetry::OnDemandZip_NavPaneNavigation();
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v3 + 368), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvOut) >= 0 )
    {
      v9 = SHInvokeCommandOnItem(*((HWND *)this + 50), dwAttrb[0], (struct IShellItem *)ppvOut);
      v6 = -2147024788;
      if ( !*(_BYTE *)(v3 + 389) )
        v6 = v9;
    }
    p_ppvOut = (__int64 *)&ppvOut;
    goto LABEL_21;
  }
  if ( v6 >= 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v3 + 392), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( v6 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *((IUnknown **)this + 56),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
             &ppvOut);
      if ( v6 >= 0 )
      {
        v7 = 1024LL;
        if ( (*(_DWORD *)(v3 + 384) & 3) != 2 )
          v7 = 524289LL;
        v6 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, ppv[0], v7);
        if ( v6 >= 0 )
          CProperTreeHost::_SqmDirectParentMoveOperation(this, (struct IShellItem *)ppv[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    p_ppvOut = (__int64 *)ppv;
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppvOut);
    if ( v6 >= 0 && *((_QWORD *)this + 56) )
    {
      SendPerfSQMNavPaneAction(this, 2u);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v3 + 368), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvOut) >= 0 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
        v12 = ppvOut;
        if ( IsEnabled )
        {
          if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v11) )
          {
            wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
              v13,
              (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(
              v14,
              49,
              *(__int64 *)dwAttrb,
              (__int64)v12);
          }
        }
        else if ( FileExplorerTelemetry::IsEnabled(v11) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v15,
            (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithShellItem_(v16, 0x31u, *(__int64 *)dwAttrb, (__int64)v12);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  if ( FileExplorerTelemetry::IsEnabled(v5) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v17,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::NavPaneResult_(
      v18,
      0,
      *(_DWORD *)(v3 + 400),
      *(_DWORD *)(v3 + 404),
      *(_DWORD *)(v3 + 408),
      *(_BYTE *)(v3 + 412),
      v6,
      *(struct _ITEMIDLIST_RELATIVE **)(v3 + 368));
  }
  *(_DWORD *)(v3 + 16) = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwAttrb);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
