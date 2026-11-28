/*
 * XREFs of ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180025F94
 * Callers:
 *     ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180025B90 (-StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180025F34 (--1-$_TlgActivityBase@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0I.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180025F74 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x1800C52B0 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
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
         &`QuietHoursServiceTraceProvider::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`QuietHoursServiceTraceProvider::Instance'::`2'::wrapper;
    v8 = &qword_1804E1468;
    qword_1804E1468 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804E1470 = 0LL;
    byte_1804E1478 = 0;
    dword_1804E147C = 0;
    qword_1804E1480 = (__int64)&`QuietHoursServiceTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v4);
  }
  return v8;
}
