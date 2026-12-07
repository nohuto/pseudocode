/*
 * XREFs of ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputGestureOperationStarted@_K@MultitaskingViewTelemetry@@SAX$$QEA_K@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??4?$function@$$A6AXPEAUHWND__@@@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=5
void __fastcall MultitaskingViewGestureHandler::InputGestureOperationStarted(
        MultitaskingViewGestureHandler *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // r13d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _DWORD *, GUID *, GUID *); // r14
  int v11; // eax
  _QWORD *v12; // rdi
  _QWORD *v13; // r15
  CAppThumbnailWindow *v14; // r14
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  _BYTE v19[8]; // [rsp+30h] [rbp-69h] BYREF
  int v20[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v23[2]; // [rsp+50h] [rbp-49h] BYREF
  CAppThumbnailWindow *v24; // [rsp+58h] [rbp-41h] BYREF
  std::_Ref_count_base *v25; // [rsp+60h] [rbp-39h]
  __int64 (__fastcall **v26)(); // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+78h] [rbp-21h]
  __int64 (__fastcall ***v28)(); // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  MultitaskingViewTelemetry::InputGestureOperationStarted<unsigned __int64>(&v21);
  v6 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v6 == 4 )
  {
    *(_QWORD *)v20 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v20);
    MultitaskingViewGestureHandler::InitiateSwipeDownAsync(
      (__int64)this,
      v19,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20,
      (__int64)a3);
  }
  else if ( v6 == 6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      v7);
    *((_DWORD *)this + 57) = 0;
    *((_BYTE *)this + 224) = 0;
    v8 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
           *((_DWORD *)this + 32),
           *((_DWORD *)this + 33));
    *(_QWORD *)v20 = 0LL;
    v23[0] = (int)*(float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                              (__int64 *)a2,
                              &v21);
    v23[1] = (int)*((float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                               (__int64 *)a2,
                               &v21)
                  + 1);
    v9 = *((_QWORD *)this + 5);
    v10 = *(int (__fastcall **)(__int64, _DWORD *, GUID *, GUID *))(*(_QWORD *)v9 + 96LL);
    *(_QWORD *)v20 = 0LL;
    if ( v10(v9, v23, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    else
    {
      v21 = 0LL;
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v20 + 40LL))(*(_QWORD *)v20, &v21);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1060LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v11,
          (int)v20);
      }
      v12 = (_QWORD *)*((_QWORD *)this + 12);
      v13 = (_QWORD *)*((_QWORD *)this + 13);
      while ( v12 != v13 )
      {
        std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v24, v12);
        v14 = v24;
        if ( v21 == *((_QWORD *)v24 + 19) && CAppThumbnailWindow::HasSwitchAnimationVisuals(v24) )
        {
          v15 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
                  &v22,
                  (__int64)this);
          v28 = 0LL;
          v26 = off_1807893C8;
          v27 = *v15;
          v28 = &v26;
          std::function<void (HWND__ *)>::operator=((__int64)v14 + 256, (__int64)&v26);
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)&v26,
            v16);
          v17 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
                  &v22,
                  (__int64)this);
          v28 = 0LL;
          v26 = off_180789418;
          v27 = *v17;
          v28 = &v26;
          std::function<void (void)>::operator=((__int64)v14 + 320, (__int64)&v26);
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)&v26,
            v18);
          v22 = *(_QWORD *)a2;
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v22);
          CAppThumbnailWindow::StartSwitchGestureOperationAsync(
            (__int64)v14,
            v19,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22,
            (__int64)a3,
            v8);
          *((_BYTE *)this + 248) = 1;
          if ( v25 )
          {
            std::_Ref_count_base::_Decref(v25);
          }
          break;
        }
        if ( v25 )
        {
          std::_Ref_count_base::_Decref(v25);
        }
        v12 += 2;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
  }
}
