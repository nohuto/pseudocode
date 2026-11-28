/*
 * XREFs of ??$?0AEAPEAUIApplicationView@@@InAppBackInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@@Z @ 0x1804998FC
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18049A4BC (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18049A6D8 (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

BackTelemetry::InAppBackInvocation *__fastcall BackTelemetry::InAppBackInvocation::InAppBackInvocation(
        BackTelemetry::InAppBackInvocation *this,
        char a2,
        struct IApplicationView **a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`BackTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BackTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`BackTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BackTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_180730040;
    v6 = &`BackTelemetry::Instance'::`2'::wrapper;
    qword_180730040 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v6);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"InAppBackInvocation");
  *(_QWORD *)this = &BackTelemetry::InAppBackInvocation::`vftable';
  BackTelemetry::InAppBackInvocation::StartActivity(this, *a3);
  return this;
}
