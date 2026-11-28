/*
 * XREFs of ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1801DB6FC
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801D8898 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801D9878 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x1801DB100 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800FCB90 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(
         &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1804E0EC8;
    qword_1804E0ED0 = 0LL;
    qword_1804E0EC8 = (__int64)&TabletModeControllerTelemetry::`vftable';
    byte_1804E0ED8 = 0;
    dword_1804E0EDC = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
