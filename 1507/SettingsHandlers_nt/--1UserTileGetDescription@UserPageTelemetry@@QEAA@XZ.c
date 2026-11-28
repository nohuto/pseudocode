/*
 * XREFs of ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1801BD294
 * Callers:
 *     ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2B30 (-get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::CUserTile::get_Description_::_1_::dtor$2 @ 0x1801D2CF6 (_SystemSettings--DataModel--CUserTile--get_Description_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::UserTileGetDescription::~UserTileGetDescription(
        UserPageTelemetry::UserTileGetDescription *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetDescription::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
