/*
 * XREFs of ??$?0AEAPEAG@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801F14AC
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ @ 0x1801F1AD4 (--1Completer@-$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1801F30F0 (-StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 */

AutoplayUITelemetry::VolumeAutoplaySniffComplete *__fastcall AutoplayUITelemetry::VolumeAutoplaySniffComplete::VolumeAutoplaySniffComplete(
        AutoplayUITelemetry::VolumeAutoplaySniffComplete *this,
        char a2,
        const unsigned __int16 **a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`AutoplayUITelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AutoplayUITelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AutoplayUITelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AutoplayUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_180730A80;
    v6 = &`AutoplayUITelemetry::Instance'::`2'::wrapper;
    qword_180730A80 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<AutoplayUITelemetry>::Completer::~Completer(&v6);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"VolumeAutoplaySniffComplete");
  *(_QWORD *)this = &AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
  AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(this, *a3);
  return this;
}
