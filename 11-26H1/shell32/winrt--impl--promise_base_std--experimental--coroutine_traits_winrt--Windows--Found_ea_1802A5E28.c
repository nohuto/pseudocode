/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x1802A5E28
 * Callers:
 *     winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_::Cancel @ 0x1805B3910 (winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation_ea_1805B3910.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ @ 0x1802A5F0C (-cancel@cancellable_promise@winrt@@QEAAXXZ.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1802ABFA3 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x1802ABFBB (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x180491B2C (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel(
        __int64 a1)
{
  __int64 v2; // rbx
  const void *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-40h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  _BYTE v8[32]; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  if ( !*(_DWORD *)(a1 + 96) )
  {
    *(_DWORD *)(a1 + 96) = 2;
    v6 = 0;
    v7 = 0LL;
    winrt::hresult_error::hresult_error((__int64)v8, winrt::impl::error_canceled, &v6);
    v3 = (const void *)std::make_exception_ptr<winrt::hresult_canceled>(v5, v8);
    __ExceptionPtrAssign((void *)(a1 + 56), v3);
    __ExceptionPtrDestroy(v5);
    winrt::Windows::Foundation::IUnknown::operator=(&v4, (__int64 *)(a1 + 88));
    v2 = v4;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 72));
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  winrt::cancellable_promise::cancel((winrt::cancellable_promise *)(a1 + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v4);
}
