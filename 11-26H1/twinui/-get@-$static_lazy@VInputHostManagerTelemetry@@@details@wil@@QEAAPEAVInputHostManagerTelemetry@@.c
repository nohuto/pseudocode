/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x1800401F8
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180040090 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1800401B8 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180089798 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x180248890 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003F9FC (--1Completer@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<InputHostManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`InputHostManagerTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`InputHostManagerTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1804E11A0;
    qword_1804E11A8 = 0LL;
    qword_1804E11A0 = (__int64)&ImmersiveIconsLogging::`vftable';
    byte_1804E11B0 = 0;
    dword_1804E11B4 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<InputHostManagerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
