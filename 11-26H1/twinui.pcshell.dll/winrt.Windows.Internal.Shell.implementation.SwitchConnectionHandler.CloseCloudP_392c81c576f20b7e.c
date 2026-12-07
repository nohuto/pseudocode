/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callers:
 *     ?CloseCloudPCConnection@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@Uhstring@6@@Z
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisconnectReason@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4DisconnectSource@23456@XZ
 *     ?Dismiss@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4DismissalReason@567893@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?RaiseCPCProviderAppClosedTelemetryEvent@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DisconnectSource@23456@AEBUhstring@6@1_N@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?Remove@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetTransitionScreenDismissedCallback@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4ScreenType@TransitionScreen@CloudDesktop@3456@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_67f0fced1d981ef80ea3a06f45134b83_::__lambda_67f0fced1d981ef80ea3a06f45134b83_
 *     _lambda_67f0fced1d981ef80ea3a06f45134b83_::_lambda_67f0fced1d981ef80ea3a06f45134b83__0
 *     _lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_
 *     _lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::_lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__0
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection_::_47_::_parameters_::__parameters_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_67f0fced1d981ef80ea3a06f45134b83__void___lambda_67f0fced1d981ef80ea3a06f45134b83___
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__void___lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c___
 */

// Hidden C++ exception states: #wind=25
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection__ResumeCoro_1(
        char *a1)
{
  RTL_SRWLOCK *v2; // rbx
  volatile signed __int32 *v3; // rdx
  __int64 v4; // rcx
  void *v5; // r8
  std::_Ref_count_base *v6; // rcx
  __int64 *v7; // r15
  _QWORD *v8; // r13
  __int64 v9; // r12
  int v10; // eax
  __int64 *v11; // rax
  bool IsTransitionScreenShown; // bl
  int v13; // eax
  int v14; // edx
  bool v15; // zf
  char v16; // al
  char v17; // cl
  RTL_SRWLOCK *v18; // rbx
  PVOID Ptr; // rbx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rbx
  _QWORD *v23; // rax
  std::_Ref_count_base *v24; // rcx
  RTL_SRWLOCK *v25; // r15
  __int64 v26; // rax
  __int64 v27; // rdx
  std::_Ref_count_base *v28; // rcx
  __int64 *v29; // rdi
  unsigned int *v30; // rax
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  int v33; // edx
  std::_Ref_count_base *v34; // rcx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, char *); // rdi
  int v37; // eax
  __int64 v38; // r12
  __int64 *v39; // rbx
  __int64 v40; // rdx
  _QWORD *v41; // rbx
  int v42; // eax
  int v43; // eax
  int v44; // eax
  _QWORD *v45; // rax
  std::_Ref_count_base *v46; // rcx
  RTL_SRWLOCK *v47; // r15
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 *v50; // rdi
  unsigned int *v51; // rax
  std::_Ref_count_base *v52; // rcx
  __int64 v53; // r8
  std::_Ref_count_base *v54; // rcx
  int v55; // [rsp+20h] [rbp-1A8h]
  char v56; // [rsp+40h] [rbp-188h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_76;
      case 2:
        v2 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 75);
        std::enable_shared_from_this<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::shared_from_this(
          (__int64)&v2[9],
          (_QWORD *)a1 + 2);
        tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>>(
          (__int64)(a1 + 32),
          v3);
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)a1 + 12, v2 + 20);
        a1[104] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void (*)(void *, void *))a1, v5);
        return;
      case 4:
        v7 = (__int64 *)(a1 + 112);
        *((_QWORD *)a1 + 14) = 0LL;
        v8 = a1 + 600;
        v9 = *((_QWORD *)a1 + 75);
        v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v9 + 152) + 48LL))(
                *(_QWORD *)(v9 + 152),
                a1 + 112);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            443LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
            (const char *)(unsigned int)v10,
            v55);
        }
        v11 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                *((__int64 **)a1 + 76),
                (__int64 *)a1 + 15);
        winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
          (__int64 **)v11,
          (_QWORD *)a1 + 16);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 120));
        winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
          *(RTL_SRWLOCK **)(v9 + 136),
          (__int64 *)a1 + 17,
          (__int64 *)a1 + 16);
        IsTransitionScreenShown = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*((RTL_SRWLOCK **)a1 + 76));
        v13 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType(*((RTL_SRWLOCK **)a1 + 76));
        v14 = v13;
        if ( !IsTransitionScreenShown || (v15 = v13 == 3, v16 = 1, !v15) )
        {
          v16 = 0;
        }
        v56 = v16;
        a1[144] = v16;
        if ( !IsTransitionScreenShown || (v17 = 1, v14 != 1) )
        {
          v17 = 0;
        }
        a1[584] = v17;
        a1[145] = v17;
        a1[146] = 0;
        v18 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 76);
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)a1 + 72, v18 + 2);
        Ptr = v18[5].Ptr;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)a1 + 72);
        winrt::clock::now((_FILETIME *)a1 + 19);
        v20 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::DisconnectReason(*((RTL_SRWLOCK **)a1 + 76));
        *((_DWORD *)a1 + 40) = v20;
        v21 = *((_QWORD *)a1 + 17);
        if ( v21 == *v7 )
        {
          if ( a1[144] && (__int64)(*((_QWORD *)a1 + 19) - (_QWORD)Ptr) < 30000000 )
          {
            v22 = (__int64)Ptr - *((_QWORD *)a1 + 19) + 30000000;
            *((_QWORD *)a1 + 21) = 0LL;
            *((_QWORD *)a1 + 22) = 0LL;
            *((_QWORD *)a1 + 23) = v22;
            *((_QWORD *)a1 + 24) = 0LL;
            *((_DWORD *)a1 + 50) = 0;
            if ( v22 > 0 )
            {
              *((_WORD *)a1 + 4) = 6;
              winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
                (winrt::impl::timespan_awaiter *)(a1 + 168),
                (__int64)a1);
              return;
            }
LABEL_39:
            winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 168));
            winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 21);
            v8 = a1 + 600;
            v35 = *(_QWORD *)(*((_QWORD *)a1 + 75) + 152LL);
            v36 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 48LL);
            v7 = (__int64 *)(a1 + 112);
            if ( *((_QWORD *)a1 + 14) )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
            }
            v37 = v36(v35, a1 + 112);
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                463LL,
                (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                (const char *)(unsigned int)v37,
                v55);
            }
          }
          if ( *v7 == *((_QWORD *)a1 + 17) )
          {
            v38 = *v8;
            v39 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 72LL))(*v8, a1 + 208);
            if ( v7 != v39 )
            {
              if ( *v7 )
              {
                winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v7);
              }
              v40 = *v39;
              *v39 = 0LL;
              *v7 = v40;
            }
            if ( *((_QWORD *)a1 + 26) )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 26);
            }
            v41 = a1 + 216;
            *((_QWORD *)a1 + 27) = 0LL;
            v42 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))(v38 + 152))(
                    *(_QWORD *)(v38 + 152),
                    &GUID_53f5ca0b_158f_4124_900c_057158060b27,
                    a1 + 216);
            if ( v42 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                471LL,
                (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                (const char *)(unsigned int)v42,
                v55);
            }
            v43 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 192LL))(*v41);
            if ( v43 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                472LL,
                (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                (const char *)(unsigned int)v43);
            }
            if ( *v41 )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 27);
            }
          }
          if ( !a1[144] && !a1[584] )
          {
            v44 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*v8 + 152LL) + 104LL))(
                    *(_QWORD *)(*v8 + 152LL),
                    *((_QWORD *)a1 + 17),
                    *v7);
            v32 = retaddr;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                501LL,
                (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                (const char *)(unsigned int)v44,
                v55);
            }
            v33 = *((_DWORD *)a1 + 40);
LABEL_30:
            winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::RaiseCPCProviderAppClosedTelemetryEvent(
              (__int64)v32,
              v33,
              (__int64)(a1 + 624),
              (winrt::hstring *)(a1 + 128),
              v55);
            goto LABEL_31;
          }
          v45 = (_QWORD *)std::enable_shared_from_this<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::shared_from_this(
                            *((_QWORD *)a1 + 75) + 72LL,
                            (_QWORD *)a1 + 30);
          std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((_QWORD *)a1 + 28, v45);
          v46 = (std::_Ref_count_base *)*((_QWORD *)a1 + 31);
          if ( v46 )
          {
            std::_Ref_count_base::_Decref(v46);
          }
          v47 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 76);
          v48 = lambda_67f0fced1d981ef80ea3a06f45134b83_::_lambda_67f0fced1d981ef80ea3a06f45134b83__0(
                  (__int64)(a1 + 320),
                  (_QWORD *)a1 + 28,
                  (__int64)(a1 + 136),
                  (_QWORD *)a1 + 14,
                  (struct winrt::hstring *)(a1 + 624),
                  (struct winrt::hstring *)(a1 + 128),
                  (_DWORD *)a1 + 40,
                  a1 + 145);
          *((_QWORD *)a1 + 39) = 0LL;
          *((_QWORD *)a1 + 39) = std::_Global_new_std::_Func_impl_no_alloc__lambda_67f0fced1d981ef80ea3a06f45134b83__void___lambda_67f0fced1d981ef80ea3a06f45134b83___(v48);
          winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::SetTransitionScreenDismissedCallback(
            v47,
            (__int64)(a1 + 256));
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)(a1 + 256),
            v49);
          lambda_67f0fced1d981ef80ea3a06f45134b83_::__lambda_67f0fced1d981ef80ea3a06f45134b83_((__int64)(a1 + 320));
          v50 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                  *((_QWORD *)a1 + 76),
                  (__int64 *)a1 + 47);
          *((_DWORD *)a1 + 96) = 7;
          v51 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                  *((_QWORD *)a1 + 76),
                  (_DWORD *)a1 + 97);
          winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Dismiss(
            (__int64 **)v50,
            v51,
            (unsigned int *)a1 + 96);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 376));
          v52 = (std::_Ref_count_base *)*((_QWORD *)a1 + 29);
          if ( v52 )
          {
            std::_Ref_count_base::_Decwref(v52);
          }
        }
        else
        {
          if ( !v21 )
          {
LABEL_31:
            a1[146] = 1;
            goto LABEL_65;
          }
          if ( !v56 )
          {
            v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)a1 + 75) + 152LL) + 104LL))(*(_QWORD *)(*((_QWORD *)a1 + 75) + 152LL));
            v32 = retaddr;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                567LL,
                (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                (const char *)(unsigned int)v31,
                v55);
            }
            v33 = v20;
            goto LABEL_30;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
            1u,
            *v7);
          v23 = (_QWORD *)std::enable_shared_from_this<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::shared_from_this(
                            *((_QWORD *)a1 + 75) + 72LL,
                            (_QWORD *)a1 + 51);
          std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((_QWORD *)a1 + 49, v23);
          v24 = (std::_Ref_count_base *)*((_QWORD *)a1 + 52);
          if ( v24 )
          {
            std::_Ref_count_base::_Decref(v24);
          }
          v25 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 76);
          v26 = lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::_lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__0(
                  (__int64)(a1 + 496),
                  (_QWORD *)a1 + 49,
                  (__int64)(a1 + 136),
                  (_QWORD *)a1 + 14,
                  (_DWORD *)a1 + 40,
                  (struct winrt::hstring *)(a1 + 128),
                  (struct winrt::hstring *)(a1 + 624));
          *((_QWORD *)a1 + 61) = 0LL;
          *((_QWORD *)a1 + 61) = std::_Global_new_std::_Func_impl_no_alloc__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__void___lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c___(v26);
          winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::SetTransitionScreenDismissedCallback(
            v25,
            (__int64)(a1 + 432));
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)(a1 + 432),
            v27);
          lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_((__int64)(a1 + 496));
          v28 = (std::_Ref_count_base *)*((_QWORD *)a1 + 50);
          if ( v28 )
          {
            std::_Ref_count_base::_Decwref(v28);
          }
          v29 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                  *((_QWORD *)a1 + 76),
                  (__int64 *)a1 + 69);
          *((_DWORD *)a1 + 140) = 8;
          v30 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                  *((_QWORD *)a1 + 76),
                  (_DWORD *)a1 + 141);
          winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Dismiss(
            (__int64 **)v29,
            v30,
            (unsigned int *)a1 + 140);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 552));
        }
LABEL_65:
        winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Remove(
          *(RTL_SRWLOCK **)(*((_QWORD *)a1 + 75) + 136LL),
          (const struct winrt::hstring *)(a1 + 128));
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
          1u,
          v53);
        if ( !LockSetForegroundWindow(2u) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            580LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
            (const char *)0x80070005LL);
        }
        if ( a1[146] && tip2::details::shared_data<1,0,0>::is_running(*((_QWORD *)a1 + 11) + 8LL) )
        {
          tip2::test_data_control<tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>>::test_data_control<tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>>(
            (__int64 *)a1 + 71,
            (__int64 *)a1 + 11);
          *(_BYTE *)(*((_QWORD *)a1 + 71) + 305LL) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((volatile signed __int32 **)a1 + 71);
          tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 11) + 8LL);
        }
        if ( *((_QWORD *)a1 + 17) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 17);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 16);
        if ( *((_QWORD *)a1 + 14) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
        tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
        v54 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v54 )
        {
          std::_Ref_count_base::_Decref(v54);
        }
LABEL_76:
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection_::_47_::_parameters_::__parameters_((__int64)(a1 + 600));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x280);
        }
        break;
      case 5:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
        tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
        v6 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v6 )
        {
          std::_Ref_count_base::_Decref(v6);
        }
        goto LABEL_76;
      case 6:
        goto LABEL_39;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 21);
        if ( *((_QWORD *)a1 + 17) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 17);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 16);
        if ( *((_QWORD *)a1 + 14) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
        tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
        v34 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v34 )
        {
          std::_Ref_count_base::_Decref(v34);
        }
        goto LABEL_76;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
