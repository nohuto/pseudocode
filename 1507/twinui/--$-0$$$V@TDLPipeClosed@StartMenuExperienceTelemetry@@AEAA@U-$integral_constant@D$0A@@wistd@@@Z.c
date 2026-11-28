/*
 * XREFs of ??$?0$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180251BE8
 * Callers:
 *     ??$Start@$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x180251FEC (--$Start@$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA280 (--1Completer@-$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x1802535CC (-StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

StartMenuExperienceTelemetry::TDLPipeClosed *__fastcall StartMenuExperienceTelemetry::TDLPipeClosed::TDLPipeClosed(
        StartMenuExperienceTelemetry::TDLPipeClosed *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`StartMenuExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartMenuExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_18072F9E8;
    v4 = &`StartMenuExperienceTelemetry::Instance'::`2'::wrapper;
    qword_18072F9E8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<StartMenuExperienceTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"TDLPipeClosed");
  *(_QWORD *)this = &StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  StartMenuExperienceTelemetry::TDLPipeClosed::StartActivity(this);
  return this;
}
