/*
 * XREFs of ??$?0$$$V@FlightingMSATicketRequest@FlightSettingsTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801A43E4
 * Callers:
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18019C53C (--1Completer@-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@FlightingMSATicketRequest@FlightSettingsTelemetryClass@@QEAAXXZ @ 0x1801A4DE0 (-StartActivity@FlightingMSATicketRequest@FlightSettingsTelemetryClass@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall FlightSettingsTelemetryClass::FlightingMSATicketRequest::FlightingMSATicketRequest(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180375D28;
    v4 = &`FlightSettingsTelemetryClass::Instance'::`2'::wrapper;
    qword_180375D28 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<FlightSettingsTelemetryClass>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"FlightingMSATicketRequest");
  *(_QWORD *)a1 = &FlightSettingsTelemetryClass::FlightingMSATicketRequest::`vftable';
  FlightSettingsTelemetryClass::FlightingMSATicketRequest::StartActivity(a1);
  return a1;
}
