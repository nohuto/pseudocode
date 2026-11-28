/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged @ 0x180278ED0
 * Callers:
 *     wistd::__function::__func__lambda_a433f33956f4c75a0926cd731c8831f3__void___cdecl(void)_::operator() @ 0x1805AD770 (wistd--__function--__func__lambda_a433f33956f4c75a0926cd731c8831f3__void___cdecl(void)_--operato.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x1805B5B90 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     winrt::impl::producers_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_std::tuple_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo___::producers_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_std::tuple_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo___ @ 0x18027902C (winrt--impl--producers_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsy.c)
 *     ?AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ @ 0x180279050 (-AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805B68C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v5[8]; // [rsp+38h] [rbp-40h] BYREF

  FileExplorerTelemetry::AccountStatusMonitorOnTokerBrokerStateChanged();
  wil::AcquireSRWLockExclusive(v5, (RTL_SRWLOCK *)(a1 + 24));
  *(_BYTE *)(a1 + 48) = 1;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v2 = operator new(0x2C0uLL);
    v3[1] = (__int64)(v2 + 14);
    v2[87] = a1;
    v2[14] = anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1;
    *((_DWORD *)v2 + 30) = 65538;
    memset_0(v2, 0, 0x68uLL);
    winrt::impl::producers_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_std::tuple_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo___::producers_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_std::tuple_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo___(v2 + 2);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v2[1] = 1LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    *((_BYTE *)v2 + 48) = 0;
    *v2 = &off_1805FB7A0;
    v2[7] = 0LL;
    v2[8] = 0LL;
    __ExceptionPtrCreate(v2 + 7);
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
    *((_DWORD *)v2 + 24) = 0;
    *((_BYTE *)v2 + 100) = 0;
    *v2 = &off_1805FB7A0;
    v3[0] = (__int64)(v2 + 2);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v3);
    v4 = 0LL;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v4);
    *((_BYTE *)v2 + 688) = 0;
    anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1(v2 + 14);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 56), v3);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v5);
}
