/*
 * XREFs of ??1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BC45C
 * Callers:
 *     ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4760 (-Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::Invoke_::_1_::dtor$2 @ 0x1801C493A (_SystemSettings--DataModel--CAddDomainAccount--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::AddDomainAccountInvoke::~AddDomainAccountInvoke(
        OtherUsersPageTelemetry::AddDomainAccountInvoke *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddDomainAccountInvoke::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
