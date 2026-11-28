/*
 * XREFs of ?cancel@cancellable_promise@winrt@@QEAAXXZ @ 0x1802A5F0C
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x1802A5D44 (-Cancel@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x1802A5E28 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1802A5E28.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::cancellable_promise::cancel(winrt::cancellable_promise *this)
{
  void (__fastcall *v2)(_QWORD); // rax

  v2 = (void (__fastcall *)(_QWORD))_InterlockedExchange64((volatile __int64 *)this, 1LL);
  if ( (unsigned __int64)v2 >= 2 )
    v2(*((_QWORD *)this + 1));
  *(_QWORD *)this = 0LL;
}
