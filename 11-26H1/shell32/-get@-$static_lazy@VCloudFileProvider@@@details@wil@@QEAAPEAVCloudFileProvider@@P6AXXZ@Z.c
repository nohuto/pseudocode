/*
 * XREFs of ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180036E78
 * Callers:
 *     ?Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180036E58 (-Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180032BC0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<CloudFileProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`CloudFileProvider::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_180728A98 = 0LL;
    v5 = &qword_180728A90;
    qword_180728A90 = &HomegroupLogging::`vftable';
    byte_180728AA0 = 0;
    dword_180728AA4 = 0;
    qword_180728AA8 = (struct _tlgProvider_t *)&`CloudFileProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180728A90, qword_180728AA8, v4);
    InitOnceComplete(&`CloudFileProvider::Instance'::`2'::wrapper, 0, &qword_180728A90);
  }
  return v5;
}
