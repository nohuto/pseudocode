/*
 * XREFs of ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800BD89C
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180098CFC (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180073648 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_56698c0d839c7bcc3f0dd659976fd7ca__void_ @ 0x1801FC248 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_56698c0d839c7bcc3f0dd6.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(CSoftLandingExperienceManager *this)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v5[120]; // [rsp+28h] [rbp-90h] BYREF

  if ( dword_1804E0FE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E0FE0);
    if ( dword_1804E0FE0 == -1 )
    {
      v2 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
             (_lambda_aec159daf75c9a566e43618f77172940_ *)v4,
             this);
      wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_56698c0d839c7bcc3f0dd659976fd7ca__void_(
        v5,
        *(_QWORD *)v2);
      wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        (void (__fastcall ****)(void *, __int64))&qword_1804E0FE8,
        &WNF_SHEL_SOFTLANDING_PUBLISHED,
        (__int64)v5,
        0xFFFFFFFF);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v5);
      atexit(CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__);
      Init_thread_footer(&dword_1804E0FE0);
    }
  }
  return 0LL;
}
