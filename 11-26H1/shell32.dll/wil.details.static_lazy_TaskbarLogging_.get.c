/*
 * XREFs of ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@TaskbarLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<TaskbarLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_1807286C8 = 0LL;
    v5 = &qword_1807286C0;
    qword_1807286C0 = &HomegroupLogging::`vftable';
    byte_1807286D0 = 0;
    dword_1807286D4 = 0;
    qword_1807286D8 = (struct _tlgProvider_t *)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1807286C0, qword_1807286D8, v3);
    InitOnceComplete(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &qword_1807286C0);
  }
  return v5;
}
