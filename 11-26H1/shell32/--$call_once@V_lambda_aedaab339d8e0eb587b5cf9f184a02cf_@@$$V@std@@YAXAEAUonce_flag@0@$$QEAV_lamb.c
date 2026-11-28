/*
 * XREFs of ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z @ 0x18030DDD4
 * Callers:
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180311970 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x18030F17C (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1803134FC (-InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once<_lambda_aedaab339d8e0eb587b5cf9f184a02cf_,>(
        __int64 a1,
        MaliciousTextScanning::Scanner **a2)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(&MaliciousTextScanning::details::g_clipboardInitOnceFlag, 0, &fPending, 0LL) )
    __fastfail(5u);
  if ( fPending )
  {
    v3 = &MaliciousTextScanning::details::g_clipboardInitOnceFlag;
    v4 = 4LL;
    MaliciousTextScanning::Scanner::InitializeBrowserClipboardFormats(*a2);
    LODWORD(v4) = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v3);
  }
}
