/*
 * XREFs of ??$?0PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAI@Z @ 0x1800653F0
 * Callers:
 *     ??$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI@Z @ 0x180065138 (--$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA-AV01@$$QEA.c)
 * Callees:
 *     ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXPEBG0I@Z @ 0x180065290 (-StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXPEBG0I@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *__fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::OnClientWindowReadinessProcessed(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        char a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5)
{
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_18072FCF0;
    v9 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v9);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    this,
    *((_QWORD *)Context + 1),
    "OnClientWindowReadinessProcessed");
  *(_QWORD *)this = &SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::StartActivity(this, *a3, *a4, *a5);
  return this;
}
