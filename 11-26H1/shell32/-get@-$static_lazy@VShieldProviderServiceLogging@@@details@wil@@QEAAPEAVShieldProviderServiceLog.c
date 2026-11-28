/*
 * XREFs of ?get@?$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLogging@@P6AXXZ@Z @ 0x1804D8540
 * Callers:
 *     ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1804D56A4 (-NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180033A4C (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<ShieldProviderServiceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`ShieldProviderServiceLogging::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8)
    && v9 )
  {
    v6 = &`ShieldProviderServiceLogging::Instance'::`2'::wrapper;
    v8 = &qword_18072C068;
    qword_18072C068 = (__int64)&HomegroupLogging::`vftable';
    qword_18072C070 = 0LL;
    byte_18072C078 = 0;
    dword_18072C07C = 0;
    qword_18072C080 = (__int64)&`ShieldProviderServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
