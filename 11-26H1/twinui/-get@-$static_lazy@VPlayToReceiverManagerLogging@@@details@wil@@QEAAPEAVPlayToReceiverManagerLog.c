/*
 * XREFs of ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180077360
 * Callers:
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180077340 (-Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x1800C52B0 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<PlayToReceiverManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`PlayToReceiverManagerLogging::Instance'::`2'::wrapper;
    v8 = &qword_1804E1410;
    qword_1804E1410 = (__int64)&ImmersiveIconsLogging::`vftable';
    qword_1804E1418 = 0LL;
    byte_1804E1420 = 0;
    dword_1804E1424 = 0;
    qword_1804E1428 = (__int64)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v4);
  }
  return v8;
}
