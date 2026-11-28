/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18001FCF4
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18001FAA0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     atexit @ 0x180106418 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x180107413 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x1803BC818 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1804E1838;
    qword_1804E1840 = 0LL;
    qword_1804E1838 = (__int64)&ImmersiveIconsLogging::`vftable';
    byte_1804E1848 = 0;
    dword_1804E184C = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(&v4);
  }
  return v8;
}
