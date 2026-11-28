/*
 * XREFs of ??$?0PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAIAEBQEAUHWND__@@@Z @ 0x18000EC30
 * Callers:
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18000E99C (--$Start@PEBGPEBGIAEBQEAUHWND__@@@RemoveKeepAlive@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPE.c)
 * Callees:
 *     ?StartActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18000EB1C (-StartActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

SingleViewExperienceTelemetry::RemoveKeepAlive *__fastcall SingleViewExperienceTelemetry::RemoveKeepAlive::RemoveKeepAlive(
        SingleViewExperienceTelemetry::RemoveKeepAlive *this,
        char a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5,
        void **a6)
{
  _RTL_RUN_ONCE *v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]
  LPVOID Context; // [rsp+60h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v11 = 0;
    Context = &qword_18072FCF0;
    v10 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v10);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    this,
    *((_QWORD *)Context + 1),
    "RemoveKeepAlive");
  *(_QWORD *)this = &SingleViewExperienceTelemetry::RemoveKeepAlive::`vftable';
  SingleViewExperienceTelemetry::RemoveKeepAlive::StartActivity(this, *a3, *a4, *a5, *a6);
  return this;
}
