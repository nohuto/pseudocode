/*
 * XREFs of ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ
 *     _tlgKeywordOn
 *     atexit
 */

char __fastcall wil::details::FeatureLogging::IsEnabled()
{
  char v0; // bl
  __int64 v1; // rdx
  void (*v2)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v3; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  v8 = 0LL;
  v7 = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v8) && v7 )
  {
    v5 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    v8 = &qword_1803F8E38;
    qword_1803F8E38 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1803F8E40 = 0LL;
    byte_1803F8E48 = 0;
    dword_1803F8E4C = 0;
    qword_1803F8E50 = (__int64)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`wil::details::FeatureLogging::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v5, v1, v2);
  }
  v3 = (_DWORD *)v8[1];
  if ( v3 && *v3 && tlgKeywordOn((__int64)v3, 0LL) )
  {
    return 1;
  }
  return v0;
}
