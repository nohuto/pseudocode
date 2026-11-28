/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805B4738
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805B3C68 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1801B012C (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DBF98 (-ShutdownQueueAsync@-$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueControl.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801F2140 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x1801FC42C (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x1801FFAE8 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$I.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x1802312B8 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Window.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180495028 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ??$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z @ 0x1805ACBB4 (--$AccountStatusMonitorAadAttachedStateQueried@AEAH@FileExplorerTelemetry@@SAXAEAH@Z.c)
 *     winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_ @ 0x1805ACE50 (winrt--impl--as_winrt--Windows--Foundation--IInspectable__anonymous_namespace_--AccountStatusMon.c)
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_ @ 0x1805ACF10 (winrt--impl--as__anonymous_namespace_--AccountStatusMonitor_winrt--impl--abi_winrt--Windows--Fou.c)
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x1805AD008 (--$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicatio.c)
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805AD094 (winrt--make_self__anonymous_namespace_--AccountStatusMonitor_.c)
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@QEAA@XZ @ 0x1805AD4C0 (--0promise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimen.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x1805AD6AC (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805B49D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x1805B5B90 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805B67DC (-TryLookup@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Wi.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805B73C8 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

// Hidden C++ exception states: #wind=12
char anonymous_namespace_::GetIsAadAccountAttached()
{
  __int64 *v0; // rax
  unsigned int v1; // r8d
  void *v2; // rdi
  __int64 (__fastcall ****v3)(_QWORD, __int64 *, __int64 **); // rax
  __int64 *v4; // rbx
  __int64 *v5; // rax
  BOOL BoolValueFromHKCUHKLM; // ebx
  char Results; // bl
  char *v8; // rbx
  unsigned int v9; // eax
  enum AsyncStatus v10; // edx
  __int64 *v12; // [rsp+20h] [rbp-19h] BYREF
  __int64 v13; // [rsp+28h] [rbp-11h] BYREF
  __int64 v14; // [rsp+30h] [rbp-9h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-1h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp+Fh] BYREF
  void *v18[3]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((__int64 *)v18);
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      v0,
      &v15);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v18);
    v12 = 0LL;
    wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)&unk_18072B250);
    winrt::hstring::hstring((winrt::hstring *)v18, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC", v1);
    v2 = v18[0];
    v17[0] = v18[0];
    v3 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                                     &v15,
                                                                     &v14,
                                                                     v17);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      &v13,
      *v3);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((__int64 *)&v12, &v13);
    if ( v13 )
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v13);
    if ( v14 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v14);
    v4 = v12;
    if ( !v12 )
    {
      v5 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v14);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_((__int64 *)&v12, v5);
      if ( v14 )
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v14);
      v4 = v12;
      winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(&v13, v12);
      v17[0] = v2;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v15,
        v17,
        &v13);
      if ( v13 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v13);
      anonymous_namespace_::AccountStatusMonitor::Start(v4);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    if ( v4 )
    {
      wil::handle_wait((wil *)v4[4], (void *)0xFFFFFFFFLL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"AadAccountAttachedCache",
                                0);
      LODWORD(v13) = BoolValueFromHKCUHKLM;
      FileExplorerTelemetry::AccountStatusMonitorAadAttachedStateQueried<int &>(&v13);
      Results = BoolValueFromHKCUHKLM;
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v12);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
      return Results;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  }
  v8 = (char *)operator new(0x180uLL);
  v16 = (RTL_SRWLOCK *)(v8 + 112);
  *((_QWORD *)v8 + 14) = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1;
  *((_DWORD *)v8 + 30) = 65538;
  memset_0(v8, 0, 0x70uLL);
  std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type::promise_type((__int64)v8);
  v12 = (__int64 *)(v8 + 16);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v12);
  v18[0] = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v18);
  v8[368] = 0;
  anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1(v8 + 112);
  v9 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 *)&v12);
  if ( !v9 )
    v9 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>((__int64 *)&v12);
  winrt::impl::check_status_canceled((winrt::impl *)v9, v10);
  Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)&v12);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  return Results;
}
