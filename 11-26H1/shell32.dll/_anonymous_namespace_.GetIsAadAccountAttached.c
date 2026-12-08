/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callees:
 *     ??$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     memset_0
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_
 *     winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_
 */

// Hidden C++ exception states: #wind=12
char anonymous_namespace_::GetIsAadAccountAttached()
{
  __int64 *v0; // rax
  HRESULT (__stdcall *v1)(IInspectable *, HSTRING *); // rdi
  winrt *v2; // rax
  volatile signed __int64 *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  BOOL BoolValueFromHKCUHKLM; // ebx
  char Results; // bl
  char *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  enum AsyncStatus v12; // edx
  volatile signed __int64 *v14; // [rsp+20h] [rbp-19h] BYREF
  struct IInspectableVtbl v15; // [rsp+28h] [rbp-11h] BYREF
  volatile signed __int32 *v16[3]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((__int64 *)v16);
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      v0,
      &v15.Release);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
    v14 = 0LL;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v15.GetIids, (RTL_SRWLOCK *)&unk_18072B250);
    winrt::hstring::hstring((winrt::hstring *)v16, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC");
    v1 = (HRESULT (__stdcall *)(IInspectable *, HSTRING *))v16[0];
    v15.GetRuntimeClassName = (HRESULT (__stdcall *)(IInspectable *, HSTRING *))v16[0];
    v2 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
           (void (__fastcall ****)(_QWORD, void *, __int64 *))&v15.Release,
           (winrt *)&v15.AddRef,
           &v15.GetRuntimeClassName);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      (__int64 *)&v15,
      *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))v2);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v14, &v15);
    if ( v15.QueryInterface )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v15);
    }
    if ( v15.AddRef )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v15.AddRef);
    }
    v3 = v14;
    if ( !v14 )
    {
      v4 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v15.AddRef);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((_QWORD **)&v14, v4);
      if ( v15.AddRef )
      {
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref((_QWORD **)&v15.AddRef);
      }
      v3 = v14;
      winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(&v15, v14);
      v15.GetRuntimeClassName = v1;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v15.Release,
        &v15.GetRuntimeClassName,
        &v15);
      if ( v15.QueryInterface )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v15);
      }
      anonymous_namespace_::AccountStatusMonitor::Start((__int64)v3, v5);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v15.GetIids);
    if ( v3 )
    {
      wil::handle_wait(*((wil **)v3 + 4), (void *)0xFFFFFFFFLL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"AadAccountAttachedCache",
                                0);
      LODWORD(v15.QueryInterface) = BoolValueFromHKCUHKLM;
      FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateQueried<int &>(&v15);
      Results = BoolValueFromHKCUHKLM;
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref((_QWORD **)&v14);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15.Release);
      return Results;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15.Release);
  }
  v8 = (char *)operator new(0x180uLL);
  v15.GetIids = (HRESULT (__stdcall *)(IInspectable *, ULONG *, IID **))(v8 + 112);
  *((_QWORD *)v8 + 14) = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1;
  *((_DWORD *)v8 + 30) = 65538;
  memset_0(v8, 0, 0x70uLL);
  std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type::promise_type((__int64)v8);
  v14 = (volatile signed __int64 *)(v8 + 16);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v14);
  v16[0] = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v16);
  v8[368] = 0;
  anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1((__int64)(v8 + 112));
  v11 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
          (__int64 *)&v14,
          v9,
          v10);
  if ( !v11 )
  {
    v11 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>((__int64 *)&v14);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v11, v12);
  Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)&v14);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  return Results;
}
