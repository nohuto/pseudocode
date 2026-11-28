/*
 * XREFs of ??1ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801BCC68
 * Callers:
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4B40 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor$2 @ 0x1801C4EEB (_SystemSettings--DataModel--CChangeMoreUserSettings--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ChangeMoreUserSttingsInvoke::~ChangeMoreUserSttingsInvoke(
        UserPageTelemetry::ChangeMoreUserSttingsInvoke *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ChangeMoreUserSttingsInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
