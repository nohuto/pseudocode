/*
 * XREFs of ??1UserTileWaitForAdminFlow@UserPageTelemetry@@QEAA@XZ @ 0x1801BD318
 * Callers:
 *     _SystemSettings::DataModel::ExecuteUserAdminFlowWait_::_1_::dtor$1 @ 0x1801C0E62 (_SystemSettings--DataModel--ExecuteUserAdminFlowWait_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::UserTileWaitForAdminFlow::~UserTileWaitForAdminFlow(
        UserPageTelemetry::UserTileWaitForAdminFlow *this)
{
  *(_QWORD *)this = &UserPageTelemetry::UserTileWaitForAdminFlow::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
