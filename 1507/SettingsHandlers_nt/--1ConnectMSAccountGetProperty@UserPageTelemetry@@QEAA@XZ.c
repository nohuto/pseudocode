/*
 * XREFs of ??1ConnectMSAccountGetProperty@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE68
 * Callers:
 *     _SystemSettings::DataModel::CConnectMSAccount::GetProperty_::_1_::dtor$0 @ 0x1801C2A26 (_SystemSettings--DataModel--CConnectMSAccount--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountGetProperty::~ConnectMSAccountGetProperty(
        UserPageTelemetry::ConnectMSAccountGetProperty *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
