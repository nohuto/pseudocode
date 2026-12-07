/*
 * XREFs of ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callers:
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ
 *     ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z
 *     ?is_sta_thread@impl@winrt@@YA_NXZ
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?resume_apartment_sync@impl@winrt@@YA_NAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

char __fastcall winrt::impl::resume_apartment(__int64 a1, void (*a2)(void *, void *), void *a3)
{
  __int64 v5; // rcx
  _QWORD *v7; // rax
  char v8; // si
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  LODWORD(v10) = 0;
  if ( !*(_QWORD *)a1
    || (v7 = ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(&v10),
        v5 = 1LL,
        *(_QWORD *)a1 == *v7) )
  {
    v8 = 1;
    if ( (v5 & 1) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  if ( v8 )
  {
    return 0;
  }
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    winrt::impl::submit_threadpool_callback((winrt::impl *)winrt::impl::resume_background_callback, a2, a3);
    return 1;
  }
  if ( winrt::impl::is_sta_thread((winrt::impl *)v5) )
  {
    winrt::impl::resume_apartment_on_threadpool((__int64 *)a1, (__int64)a2, (__int64)a3);
    return 1;
  }
  return winrt::impl::resume_apartment_sync((__int64 *)a1, (__int64)a2, (int *)a3);
}
