/*
 * XREFs of ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE3C
 * Callers:
 *     ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x1801C17C0 (-GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::GetInitializationResult_::_1_::dtor$2 @ 0x1801C198C (_SystemSettings--DataModel--CConnectMSAccount--GetInitializationResult_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ConnectMSAccountGetInitResult::~ConnectMSAccountGetInitResult(
        UserPageTelemetry::ConnectMSAccountGetInitResult *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetInitResult::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
