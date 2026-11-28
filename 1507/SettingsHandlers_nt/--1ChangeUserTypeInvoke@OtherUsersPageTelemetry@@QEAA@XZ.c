/*
 * XREFs of ??1ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BCCC0
 * Callers:
 *     ?Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5100 (-Invoke@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangeUserType::Invoke_::_1_::dtor$2 @ 0x1801C52DA (_SystemSettings--DataModel--CChangeUserType--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::ChangeUserTypeInvoke::~ChangeUserTypeInvoke(
        OtherUsersPageTelemetry::ChangeUserTypeInvoke *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::ChangeUserTypeInvoke::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
