/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805B49D0
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805B4738 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805B68C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x180164980 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x1802066E4 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802F7648 (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x18047C6E4 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credenti.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18050BA2C (-await_resume@-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@@experimental@std@@@Z @ 0x1805ACFAC (--$await_suspend@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winrt.c)
 *     ??0TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@QEAA@XZ @ 0x1805AD448 (--0TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x1805AD5A8 (--1-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winr.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805B381C (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 *     ?FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x1805B3BD8 (-FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1805B6DBC (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOp.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1(__int64 a1)
{
  _QWORD *AllAccountsAsync; // rax
  const struct winrt::impl::slim_source_location *v3; // rax
  unsigned int v4; // r12d
  __int64 v5; // rcx
  int v6; // eax
  struct IUnknown *v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, void **); // rbx
  void **v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 *v15; // rax
  int v16; // [rsp+24h] [rbp-D4h]
  int v17; // [rsp+30h] [rbp-C8h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-A8h]
  int v20; // [rsp+58h] [rbp-A0h]
  __int64 v21; // [rsp+60h] [rbp-98h]
  __int64 v22; // [rsp+68h] [rbp-90h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_14;
    case 2:
      *(_DWORD *)(a1 + 176) = 0;
      winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::TokenBrokerInternal((struct IUnknown *)(a1 + 16));
      AllAccountsAsync = winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync((_QWORD *)(a1 + 24));
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 104);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v3);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = AllAccountsAsync;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_BYTE *)(a1 + 56) = 1;
      *(_WORD *)(a1 + 8) = 4;
      if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type>(
                              (_QWORD *)(a1 + 32),
                              a1) )
        return;
      goto LABEL_7;
    case 4:
LABEL_7:
      winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>::await_resume(
        a1 + 32,
        (winrt *)(a1 + 64));
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 24));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 16));
      v4 = 0;
      *(_DWORD *)(a1 + 128) = 0;
      v21 = *(_QWORD *)(a1 + 64);
      v5 = v21;
      *(_DWORD *)(a1 + 136) = 0;
      *(_QWORD *)(a1 + 144) = 0LL;
      *(_QWORD *)(a1 + 152) = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, a1 + 128);
      winrt::check_hresult((int *)(a1 + 160), v6, a1 + 136);
      v8 = *(_DWORD *)(a1 + 128);
      v16 = v8;
      v20 = v8;
      break;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 24));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 16));
      goto LABEL_14;
    default:
      __debugbreak();
      return;
  }
  while ( v4 != v8 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    v17 = *(_DWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 176) = v17 | 2;
    v21 = *(_QWORD *)(a1 + 64);
    v9 = v21;
    *(_DWORD *)(a1 + 184) = 0;
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_QWORD *)(a1 + 200) = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v9 + 48LL);
    v11 = winrt::put_abi((winrt *)(a1 + 72), v7);
    v12 = v10(v9, v4, v11);
    winrt::check_hresult((int *)(a1 + 208), v12, a1 + 184);
    *(_QWORD *)(a1 + 168) = 0LL;
    v22 = *(_QWORD *)(a1 + 72);
    v13 = v22;
    *(_DWORD *)(a1 + 216) = 0;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
    winrt::check_hresult((int *)(a1 + 240), v14, a1 + 216);
    v19 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(a1 + 80) = v19;
    *(_DWORD *)(a1 + 176) = v17 & 0xFFFFFFF8 | 5;
    v15 = winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80),
            (_QWORD *)(a1 + 88));
    LOBYTE(v10) = winrt::operator==(v15, (__int64)L"organizations");
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 88));
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 80));
    if ( (_BYTE)v10 )
    {
      *(_BYTE *)(a1 - 8) = 1;
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 72));
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 64));
      goto LABEL_13;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 72));
    ++v4;
    v8 = v16;
  }
  *(_BYTE *)(a1 - 8) = 0;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 64));
LABEL_13:
  *(_QWORD *)(a1 + 96) = a1 - 112;
  *(_WORD *)(a1 + 8) = 0;
  if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend() )
  {
LABEL_14:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>((__int64 *)(a1 - 112));
    if ( *(_WORD *)(a1 + 10) )
      operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x180);
  }
}
