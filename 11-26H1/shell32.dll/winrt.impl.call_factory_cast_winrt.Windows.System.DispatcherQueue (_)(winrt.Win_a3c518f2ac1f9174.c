/*
 * XREFs of ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z
 * Callers:
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callees:
 *     ??$call@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@?$factory_cache_entry@UDispatcherQueue@System@Windows@winrt@@UIDispatcherQueueStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueue@System@Windows@2@AEBUIDispatcherQueueStatics@452@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void (__fastcall *__fastcall winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>(
        void (__fastcall *a1)(__int64, __int64 *)))(__int64, __int64 *)
{
  signed int v2; // eax
  signed int v4; // [rsp+24h] [rbp-44h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-40h]
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v8)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *); // [rsp+48h] [rbp-20h] BYREF

  v8 = (__int64 (__fastcall *)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *))a1;
  v5 = &qword_180728DE8;
  _InterlockedIncrement64(&qword_180728DE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics> + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, &v6);
    *(_QWORD *)a1 = v8;
    _InterlockedDecrement64(&qword_180728DE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728DE8);
    v8 = _lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>::call<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}
