/*
 * XREFs of ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x180160554
 * Callers:
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ @ 0x180160534 (-Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180032BC0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<Shell32Logging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_180725F40 = 0LL;
    v5 = &qword_180725F38;
    qword_180725F38 = &HomegroupLogging::`vftable';
    byte_180725F48 = 0;
    dword_180725F4C = 0;
    qword_180725F50 = (struct _tlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180725F38, qword_180725F50, v4);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, &qword_180725F38);
  }
  return v5;
}
