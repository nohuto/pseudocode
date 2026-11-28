/*
 * XREFs of ??1UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BD1E4
 * Callers:
 *     _SystemSettings::DataModel::CUserItem::GetNamedValue_::_1_::dtor$0 @ 0x1801C207D (_SystemSettings--DataModel--CUserItem--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemGetNamedValue::~UserItemGetNamedValue(
        OtherUsersPageTelemetry::UserItemGetNamedValue *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
