/*
 * XREFs of ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180032ACC
 * Callers:
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x180032650 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x180032954 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180032AAC (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180032BC0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<IconCacheLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_18072B480 = 0LL;
    v5 = &qword_18072B478;
    qword_18072B478 = &HomegroupLogging::`vftable';
    byte_18072B488 = 0;
    dword_18072B48C = 0;
    qword_18072B490 = (struct _tlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18072B478, qword_18072B490, v4);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &qword_18072B478);
  }
  return v5;
}
