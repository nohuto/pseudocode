/*
 * XREFs of ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?GetCurrentImmersiveMonitor@TouchGestureHelper@@SA?AU?$com_ptr@UIImmersiveMonitor@@@winrt@@PEAUIImmersiveMonitorManager@@AEBUPoint@Foundation@Windows@3@@Z
 *     ?InputGestureOperationStarted_@TouchEdgeGestureTelemetry@@QEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation
 *     _lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_
 *     _lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___
 */

// Hidden C++ exception states: #wind=11
void __fastcall TouchEdgeGestureProcessor::InputGestureOperationStarted(
        TouchEdgeGestureProcessor *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  TouchEdgeGestureTelemetry *v10; // rcx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 **v12; // rbx
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // r14
  int *v15; // rax
  int v16; // xmm6_4
  int v17; // xmm7_4
  volatile signed __int32 *v18; // rbx
  __int64 *CurrentImmersiveMonitor; // rax
  int v20; // esi
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct IUnknown *v25; // rax
  __int64 v26; // rbx
  wil *v27; // rcx
  __int64 v28; // rdi
  void (__fastcall *v29)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v30; // rax
  __int64 v31; // rdi
  void (__fastcall *v32)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v33; // rax
  volatile signed __int32 *v34; // rbx
  void (__fastcall *v35)(volatile signed __int32 *, volatile signed __int32 *); // rdi
  volatile signed __int32 **v36; // rax
  wil *v37; // [rsp+40h] [rbp-118h] BYREF
  __int64 (__fastcall *v38)(__int64, __int64); // [rsp+48h] [rbp-110h] BYREF
  __int128 v39; // [rsp+50h] [rbp-108h] BYREF
  void **v40; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v41[48]; // [rsp+68h] [rbp-F0h] BYREF
  volatile signed __int32 *v42; // [rsp+98h] [rbp-C0h] BYREF
  int v43; // [rsp+A0h] [rbp-B8h] BYREF
  const char *v44; // [rsp+A8h] [rbp-B0h]
  __int64 v45; // [rsp+B0h] [rbp-A8h]
  char v46; // [rsp+B8h] [rbp-A0h]
  _BYTE v47[48]; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE v48[80]; // [rsp+F0h] [rbp-68h] BYREF
  volatile signed __int32 *v50; // [rsp+178h] [rbp+20h] BYREF

  v6 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v6 <= 3 )
  {
    v7 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
           v5,
           (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    v46 = 0;
    v43 = 0;
    v44 = "TouchEdgeGestureProcessor::InputGestureOperationStarted";
    v45 = 0LL;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v47,
      (struct wil::details::IFailureCallback *)v7,
      (struct wil::CallContextInfo *)&v43,
      1);
    if ( TouchEdgeGestureTelemetry::IsEnabled(v8) )
    {
      wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
        v9,
        (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
      TouchEdgeGestureTelemetry::InputGestureOperationStarted_(v10, a2);
    }
    v37 = 0LL;
    v11 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v37);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v39);
    v12 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v37);
    v40 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v41,
      (struct wil::details::IFailureCallback *)&v40,
      0LL,
      1);
    v13 = *v12;
    v42 = v13;
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 80);
    }
    v14 = *tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v37);
    v50 = v14;
    if ( v14 )
    {
      _InterlockedIncrement(v14 + 80);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
    *((_QWORD *)v14 + 34) = v6;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v14 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::reset(&v50);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v50);
    v15 = (int *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                   (__int64 *)a2,
                   &v39);
    v16 = *v15;
    v17 = v15[1];
    v18 = *tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v37);
    v50 = v18;
    if ( v18 )
    {
      _InterlockedIncrement(v18 + 80);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
    *((_DWORD *)v18 + 70) = v16;
    *((_DWORD *)v18 + 71) = v17;
    if ( v18 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v18 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::reset(&v50);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v50);
    try
    {
      *((_QWORD *)this + 12) = *winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                                  (__int64 *)a2,
                                  &v50);
      CurrentImmersiveMonitor = TouchGestureHelper::GetCurrentImmersiveMonitor(
                                  &v50,
                                  *(_QWORD *)this,
                                  (float *)this + 24);
      winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=(
        (IUnknownVtbl *)((char *)this + 8),
        CurrentImmersiveMonitor);
      if ( v50 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v50);
      }
      if ( (_DWORD)v6 )
      {
        v20 = v6 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              *((_DWORD *)this + 22) = TouchEdgeGestureProcessor::IsBottomGesture(
                                         this,
                                         (TouchEdgeGestureProcessor *)((char *)this + 96))
                                     ? 2
                                     : 16;
            }
            else
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
          }
          else
          {
            *((_DWORD *)this + 22) = 8;
          }
        }
        else
        {
          *((_DWORD *)this + 22) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 22) = 4;
      }
      if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 24) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                      (volatile signed __int32 **)&v37,
                      &v50)
        + 289) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v50);
        LODWORD(v50) = anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation(*((_DWORD *)this + 22), v22, v23, v24);
        v38 = 0LL;
        v25 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                                   (__int64 **)a2,
                                   &v39);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v38, v25);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
        v26 = lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_(
                (__int64)v48,
                (__int64)this,
                (__int64 *)a2,
                &v50,
                (volatile signed __int32 **)&v37,
                (_QWORD *)this + 12,
                (_QWORD *)this + 1);
        *(_QWORD *)&v39 = v26;
        winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___(
          &v50,
          v26);
        lambda_e144cef1f387178a308841941c02025f_::__lambda_e144cef1f387178a308841941c02025f_(v26);
        winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
          (__int64 *)&v38,
          (__int64 *)&v50);
        if ( v50 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v50);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
      }
      else
      {
        v27 = v37;
        if ( v37 )
        {
          tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v37 + 8);
        }
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v27) == -2147023728 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                      (volatile signed __int32 **)&v37,
                      &v50)
        + 288) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v50);
        v28 = *(_QWORD *)this;
        v29 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(**(_QWORD **)this + 24LL);
        v30 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v37,
                &v50);
        v29(v28, *v30 + 73);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v50);
        v31 = *(_QWORD *)this;
        v32 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(**(_QWORD **)this + 32LL);
        v33 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v37,
                &v50);
        v32(v31, *v33 + 74);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v50);
        *(_QWORD *)&v39 = 0LL;
        v38 =  winrt::impl::abi<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator,void>::type::`vcall'{72,{flat}};
        winrt::capture<IImmersiveMonitor,winrt::com_ptr<IImmersiveMonitorManager> &,long (IImmersiveMonitorManager::*)(HMONITOR__ *,_GUID const &,_GUID const &,void * *),std::nullptr_t,_GUID const &>(
          &v50,
          (__int64 *)this,
          (__int64 (__fastcall **)(__int64, __int64, GUID *, void *, __int64 *))&v38,
          (__int64 *)&v39);
        v34 = v50;
        v35 = *(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v50 + 72LL);
        v36 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v37,
                (volatile signed __int32 **)&v39);
        v35(v34, *v36 + 75);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)&v39);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v37);
        if ( v34 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v50);
        }
        goto LABEL_31;
      }
      throw;
    }
LABEL_31:
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v42);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v41);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v37);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v43);
  }
}
