/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 * Callees:
 *     ??$AccountStatusMonitorAadAttachedStateUpdated@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     _CxxThrowException_0
 *     memset_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend
 */

// Hidden C++ exception states: #wind=5 #try_helpers=2
void __fastcall anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1(__int64 a1)
{
  const struct winrt::impl::slim_source_location *v2; // rax
  unsigned __int8 v3; // al
  int v4; // r15d
  int v5; // eax
  __int64 v6; // rdi
  void *v7; // rdx
  void (__fastcall **v8)(__int64); // rax
  __int64 v9; // rdx
  const struct winrt::impl::slim_source_location *v10; // rax
  int v11; // [rsp+20h] [rbp-F8h]
  __int64 v12; // [rsp+28h] [rbp-F0h]
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v14[160]; // [rsp+58h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_16;
    case 2:
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v2 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 88);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v2);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
      return;
    case 4:
      goto LABEL_9;
    case 6:
      goto LABEL_6;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 48));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 40));
      goto LABEL_16;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
LABEL_6:
    v3 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 48);
    v4 = v3;
    *(_BYTE *)(a1 + 32) = v3;
    winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 48));
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 40));
    v5 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"AadAccountAttachedCache",
           v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        164LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v5,
        v11);
    }
    FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateUpdated<bool &>((char *)(a1 + 32));
LABEL_9:
    v6 = *(_QWORD *)(a1 + 584);
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 16), (RTL_SRWLOCK *)(v6 + 24));
    if ( !*(_BYTE *)(v6 + 48) )
    {
      break;
    }
    *(_BYTE *)(v6 + 48) = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 16));
    v8 = (void (__fastcall **)(__int64))((char *)operator new(0x180uLL) + 112);
    *(_QWORD *)(a1 + 112) = v8;
    *v8 = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1;
    *(_DWORD *)(*(_QWORD *)(a1 + 112) + 8LL) = 65538;
    v12 = *(_QWORD *)(a1 + 112);
    memset_0((void *)(v12 - 112), 0, 0x70uLL);
    std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type::promise_type(
      v12 - 112,
      v9);
    *(_QWORD *)(a1 + 40) = v12 - 96;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)(a1 + 40));
    *(_QWORD *)(a1 + 544) = 0LL;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 544));
    *(_BYTE *)(*(_QWORD *)(a1 + 112) + 256LL) = 0;
    anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1(*(_QWORD *)(a1 + 112));
    if ( *(_DWORD *)(a1 - 16) == 2 )
    {
      v10 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 552);
      winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v14, v10);
      throw (winrt::hresult_canceled *)v14;
    }
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = a1 + 40;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_BYTE *)(a1 + 72) = 1;
    *(_WORD *)(a1 + 8) = 6;
    if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
                            (_QWORD *)(a1 + 48),
                            (void *)a1) )
    {
      return;
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v6 + 56), (__int64 *)(a1 + 24));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 24));
  wil::details::SetEvent(*(wil::details **)(v6 + 32), v7);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a1 - 112;
  *(_WORD *)(a1 + 8) = 0;
  if ( !winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend((__int64 *)(a1 + 80)) )
  {
LABEL_16:
    winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_(a1 - 112);
    if ( *(_WORD *)(a1 + 10) )
    {
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x2C0);
    }
  }
}
