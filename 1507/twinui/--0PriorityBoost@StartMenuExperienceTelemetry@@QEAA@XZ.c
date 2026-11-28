/*
 * XREFs of ??0PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B806C
 * Callers:
 *     ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8 (--0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA280 (--1Completer@-$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

StartMenuExperienceTelemetry::PriorityBoost *__fastcall StartMenuExperienceTelemetry::PriorityBoost::PriorityBoost(
        StartMenuExperienceTelemetry::PriorityBoost *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`StartMenuExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartMenuExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_18072F9E8;
    v3 = &`StartMenuExperienceTelemetry::Instance'::`2'::wrapper;
    qword_18072F9E8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<StartMenuExperienceTelemetry>::Completer::~Completer(&v3);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"PriorityBoost");
  *(_QWORD *)this = &StartMenuExperienceTelemetry::PriorityBoost::`vftable';
  return this;
}
