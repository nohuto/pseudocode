/*
 * XREFs of ??$?0$$$V@GetPinUnpinVerbForTile@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805BCBA8
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1801E7570 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ @ 0x1805BD3A4 (--1Completer@-$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@QEAAXXZ @ 0x1805BFE80 (-StartActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall OneStartTelemetry::GetPinUnpinVerbForTile::GetPinUnpinVerbForTile(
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
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(a1, *((_QWORD *)Context + 1), (__int64)"GetPinUnpinVerbForTile");
  *(_QWORD *)a1 = &OneStartTelemetry::GetPinUnpinVerbForTile::`vftable';
  OneStartTelemetry::GetPinUnpinVerbForTile::StartActivity(a1);
  return a1;
}
