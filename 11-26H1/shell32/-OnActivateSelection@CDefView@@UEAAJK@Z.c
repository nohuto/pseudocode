/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180205190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800873F0 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1800B4248 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E0FCC (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NXZ @ 0x180205398 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperi.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x180336B3C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x18034C294 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  IUnknown *v4; // rsi
  int Items; // eax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  int v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  void *v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (IUnknown *)((char *)this - 344);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 136) & 0x10000000) != 0 )
  {
    v12 = 0LL;
    Items = CDefView::_GetItems(
              (CDefView *)((char *)this - 344),
              1,
              0,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              &v12);
    if ( Items >= 0 )
    {
      if ( (CDefView::GetLocationContext((__int64)this - 344, (struct IShellItemArray *)v12) & 0x7FF) == 0x400
        && ((unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl) != 1
         || (a2 & 1) == 0) )
      {
        CDefView::TryGetContextMenuPresenter((__int64)this - 344, (__int64 *)&v13);
        v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
        if ( !v13 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0xC33,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)0x80004005LL,
            v10);
        v11 = 0LL;
        v7 = **v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        v8 = v7(v6, &GUID_2b1de195_1935_4eda_a81d_06adf0b31a26, &v11);
        if ( v8 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0xC35,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v8,
            v10);
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
          return 0LL;
        }
        DesktopWallpaperTelemetry::DesktopSpotlightPresenterFailed();
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC29,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)Items);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  }
  SetExplorerCommandInvocationLocation(v4, 9u);
  CDefView::_InvokeContextMenuVerbOnSelection((HLOCAL *)&v4->lpVtbl, 0LL, a2);
  return 0LL;
}
