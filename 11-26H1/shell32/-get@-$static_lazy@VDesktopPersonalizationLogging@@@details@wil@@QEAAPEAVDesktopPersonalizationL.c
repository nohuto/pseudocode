/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x1801EE184
 * Callers:
 *     ?Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18024081C (-Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180033A4C (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopPersonalizationLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8)
    && v9 )
  {
    v6 = &`DesktopPersonalizationLogging::Instance'::`2'::wrapper;
    v8 = &qword_18072A6B8;
    qword_18072A6B8 = (__int64)&HomegroupLogging::`vftable';
    qword_18072A6C0 = 0LL;
    byte_18072A6C8 = 0;
    dword_18072A6CC = 0;
    qword_18072A6D0 = (__int64)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
