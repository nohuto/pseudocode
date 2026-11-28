/*
 * XREFs of ??1AddAccountGetProperty@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BC404
 * Callers:
 *     _SystemSettings::DataModel::CAddAccount::GetProperty_::_1_::dtor$0 @ 0x1801C2566 (_SystemSettings--DataModel--CAddAccount--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::AddAccountGetProperty::~AddAccountGetProperty(
        OtherUsersPageTelemetry::AddAccountGetProperty *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddAccountGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
