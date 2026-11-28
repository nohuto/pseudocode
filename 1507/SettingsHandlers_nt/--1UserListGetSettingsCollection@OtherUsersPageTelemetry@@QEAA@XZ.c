/*
 * XREFs of ??1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BD23C
 * Callers:
 *     ?GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C3260 (-GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserList::GetSettingsCollection_::_1_::dtor$2 @ 0x1801C3423 (_SystemSettings--DataModel--CUserList--GetSettingsCollection_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserListGetSettingsCollection::~UserListGetSettingsCollection(
        OtherUsersPageTelemetry::UserListGetSettingsCollection *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListGetSettingsCollection::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
