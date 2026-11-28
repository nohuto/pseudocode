/*
 * XREFs of ??1UserTileGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x1801BD2C0
 * Callers:
 *     ?GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ @ 0x1801C1B10 (-GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserTile::GetInitializationResult_::_1_::dtor$2 @ 0x1801C1CDC (_SystemSettings--DataModel--CUserTile--GetInitializationResult_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::UserTileGetInitResult::~UserTileGetInitResult(
        UserPageTelemetry::UserTileGetInitResult *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetInitResult::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
