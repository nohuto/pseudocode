/*
 * XREFs of ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?SignalReset@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

const struct _tlgProvider_t *InputTraceLogging::Provider(void)
{
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  if ( InitOnceBeginInitialize(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &v1, (LPVOID *)&v2) && v1 )
  {
    qword_18001E6F8 = 0LL;
    v2 = &qword_18001E6F0;
    qword_18001E6F0 = (__int64)&wil::details::FeatureLogging::`vftable';
    byte_18001E700 = 0;
    dword_18001E704 = 0;
    CallbackContext = &`InputTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`InputTraceLogging::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    qword_18001E6F8 = (__int64)CallbackContext;
    byte_18001E700 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)CallbackContext);
    dword_18001E704 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18001E6F0 + 8))(&qword_18001E6F0);
    InitOnceComplete(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &qword_18001E6F0);
  }
  return (const struct _tlgProvider_t *)v2[1];
}
