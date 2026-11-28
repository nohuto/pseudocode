/*
 * XREFs of ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x1802910E0
 * Callers:
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed @ 0x180290F20 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsync.c)
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z @ 0x180291000 (-Completed@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$?0V_lambda_dc4921c5914f1dac0ac69065375e73ef_@@@AsyncActionCompletedHandler@Foundation@Windows@winrt@@QEAA@V_lambda_dc4921c5914f1dac0ac69065375e73ef_@@@Z @ 0x1802911EC (--$-0V_lambda_dc4921c5914f1dac0ac69065375e73ef_@@@AsyncActionCompletedHandler@Foundation@Windows.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_RoGetAgileReference @ 0x1802AC13C (WINRT_IMPL_RoGetAgileReference.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler>(
        __int64 *a1,
        __int64 *a2)
{
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  IUnknown *v5; // r8
  IAgileReference *v6; // rax
  IAgileReference *v8; // [rsp+20h] [rbp-40h] BYREF
  IID v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-20h] BYREF
  IID riid; // [rsp+48h] [rbp-18h] BYREF

  v4 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a2;
  if ( *a2 )
  {
    v10 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10);
    if ( v10 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v10);
      *a1 = *a2;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1);
      return a1;
    }
    v5 = (IUnknown *)*a2;
  }
  else
  {
    v5 = 0LL;
  }
  riid = (IID)winrt::impl::guid_v<winrt::Windows::Foundation::AsyncActionCompletedHandler>;
  ppAgileReference = 0LL;
  WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, &riid, v5, &ppAgileReference);
  v6 = ppAgileReference;
  if ( ppAgileReference )
  {
    ppAgileReference = 0LL;
    v8 = v6;
    v9 = riid;
    winrt::Windows::Foundation::AsyncActionCompletedHandler::AsyncActionCompletedHandler(a1, &v8);
  }
  else
  {
    *a1 = *a2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1);
  }
  if ( ppAgileReference )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&ppAgileReference);
  return a1;
}
