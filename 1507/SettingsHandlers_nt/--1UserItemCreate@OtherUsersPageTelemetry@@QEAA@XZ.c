/*
 * XREFs of ??1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BD1B8
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     _SystemSettings::DataModel::CUserItem::Create_::_1_::dtor$2 @ 0x1801BF7B2 (_SystemSettings--DataModel--CUserItem--Create_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserItemCreate::~UserItemCreate(OtherUsersPageTelemetry::UserItemCreate *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemCreate::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
