/*
 * XREFs of ??$?0$$$V@ReserveDockingSpace@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C04B4
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1801C0EB0 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C06A0 (--1Completer@-$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801C11F0 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 */

AccessibilityDockTelemetry::ReserveDockingSpace *__fastcall AccessibilityDockTelemetry::ReserveDockingSpace::ReserveDockingSpace(
        AccessibilityDockTelemetry::ReserveDockingSpace *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`AccessibilityDockTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AccessibilityDockTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AccessibilityDockTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AccessibilityDockTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730A18;
    v4 = &`AccessibilityDockTelemetry::Instance'::`2'::wrapper;
    qword_180730A18 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<AccessibilityDockTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"ReserveDockingSpace");
  *(_QWORD *)this = &AccessibilityDockTelemetry::ReserveDockingSpace::`vftable';
  AccessibilityDockTelemetry::ReserveDockingSpace::StartActivity(this);
  return this;
}
