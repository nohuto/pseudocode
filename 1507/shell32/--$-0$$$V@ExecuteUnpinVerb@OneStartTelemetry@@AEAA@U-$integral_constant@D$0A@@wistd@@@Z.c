/*
 * XREFs of ??$?0$$$V@ExecuteUnpinVerb@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805BCAE8
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1801E7570 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ @ 0x1805BD3A4 (--1Completer@-$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ExecuteUnpinVerb@OneStartTelemetry@@QEAAXXZ @ 0x1805BFDD4 (-StartActivity@ExecuteUnpinVerb@OneStartTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall OneStartTelemetry::ExecuteUnpinVerb::ExecuteUnpinVerb(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`OneStartTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OneStartTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OneStartTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OneStartTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180717FD8;
    v4 = &`OneStartTelemetry::Instance'::`2'::wrapper;
    qword_180717FD8 = (__int64)&DefaultAssocTelemetry::`vftable';
    wil::details::static_lazy<OneStartTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(a1, *((_QWORD *)Context + 1), (__int64)"ExecuteUnpinVerb");
  *(_QWORD *)a1 = &OneStartTelemetry::ExecuteUnpinVerb::`vftable';
  OneStartTelemetry::ExecuteUnpinVerb::StartActivity(a1);
  return a1;
}
