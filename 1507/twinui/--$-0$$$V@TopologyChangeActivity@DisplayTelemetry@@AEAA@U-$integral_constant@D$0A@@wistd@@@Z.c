/*
 * XREFs of ??$?0$$$V@TopologyChangeActivity@DisplayTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805A1268
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ @ 0x1805A15D4 (--1Completer@-$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1805A2248 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 */

DisplayTelemetry::TopologyChangeActivity *__fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChangeActivity(
        DisplayTelemetry::TopologyChangeActivity *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`DisplayTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730DF8;
    v4 = &`DisplayTelemetry::Instance'::`2'::wrapper;
    qword_180730DF8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<DisplayTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"TopologyChangeActivity");
  *(_QWORD *)this = &DisplayTelemetry::TopologyChangeActivity::`vftable';
  DisplayTelemetry::TopologyChangeActivity::StartActivity(this);
  return this;
}
