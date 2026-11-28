/*
 * XREFs of ??$?0$$$V@Screenshot@ClickNoteLogTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18044BA58
 * Callers:
 *     ??$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x18044BDB0 (--$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ @ 0x18044BF9C (--1Completer@-$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18044CA44 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 */

ClickNoteLogTelemetry::Screenshot *__fastcall ClickNoteLogTelemetry::Screenshot::Screenshot(
        ClickNoteLogTelemetry::Screenshot *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`ClickNoteLogTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ClickNoteLogTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ClickNoteLogTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ClickNoteLogTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730C90;
    v4 = &`ClickNoteLogTelemetry::Instance'::`2'::wrapper;
    qword_180730C90 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<ClickNoteLogTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"Screenshot");
  *(_QWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity(this);
  return this;
}
