/*
 * XREFs of ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N3@Z @ 0x1800C820C
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800F336C (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1800C7F34 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

TabletModeControllerTelemetry::TMCSwitchMode *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::TMCSwitchMode(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        char a2,
        int *a3,
        int *a4,
        int *a5,
        LPCWSTR *a6,
        bool *a7,
        _DWORD *a8)
{
  _RTL_RUN_ONCE *v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h]
  LPVOID Context; // [rsp+70h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+78h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TabletModeControllerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeControllerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TabletModeControllerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v13 = 0;
    Context = &qword_180730158;
    v12 = &`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    qword_180730158 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v12);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"TMCSwitchMode");
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(this, *a3, *a4, *a5, *a6, *a7, *a8);
  return this;
}
