/*
 * XREFs of ?Instance@FeatureLogging@details@wil@@KAPEAV123@XZ
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

struct wil::details::FeatureLogging *wil::details::FeatureLogging::Instance(void)
{
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v1, (LPVOID *)&v2) && v1 )
  {
    qword_18001E720 = 0LL;
    v2 = &qword_18001E718;
    qword_18001E718 = (__int64)&wil::details::FeatureLogging::`vftable';
    byte_18001E728 = 0;
    dword_18001E72C = 0;
    qword_18001E730 = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`wil::details::FeatureLogging::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    qword_18001E720 = (__int64)qword_18001E730;
    byte_18001E728 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)qword_18001E730);
    dword_18001E72C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18001E718 + 8))(&qword_18001E718);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_18001E718);
  }
  return (struct wil::details::FeatureLogging *)v2;
}
