/*
 * XREFs of ??1FlightingMSATicketRequest@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801A48D4
 * Callers:
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FlightSettingsTelemetryClass::FlightingMSATicketRequest::~FlightingMSATicketRequest(
        FlightSettingsTelemetryClass::FlightingMSATicketRequest *this)
{
  *(_QWORD *)this = &FlightSettingsTelemetryClass::FlightingMSATicketRequest::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
