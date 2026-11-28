/*
 * XREFs of _lambda_d0a7c7cc434fbda14c6eb5199440dc63_::operator() @ 0x1801FFD68
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_d0a7c7cc434fbda14c6eb5199440dc63__&_::Run @ 0x180205860 (wil--details--functor_wrapper_void__lambda_d0a7c7cc434fbda14c6eb5199440dc63__-_--Run.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1801FD680 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA-AV-$.c)
 */

void lambda_d0a7c7cc434fbda14c6eb5199440dc63_::operator()()
{
  __int64 v0; // rdx
  _BYTE v1[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v2[14]; // [rsp+28h] [rbp-80h] BYREF

  if ( dword_1804E0FF0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E0FF0);
    if ( dword_1804E0FF0 == -1 )
    {
      v2[0] = off_1803EF4E0;
      v2[13] = v2;
      wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(
        &qword_1804E0FF8,
        v0,
        (__int64)v1);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v1);
      atexit(`_lambda_d0a7c7cc434fbda14c6eb5199440dc63_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      Init_thread_footer(&dword_1804E0FF0);
    }
  }
}
