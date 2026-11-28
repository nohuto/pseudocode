/*
 * XREFs of ??1CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@QEAA@XZ @ 0x180007348
 * Callers:
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18001A440 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     _CCortanaExperienceManager::ShowWithStart_::_1_::dtor$0 @ 0x180165EB7 (_CCortanaExperienceManager--ShowWithStart_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::~CortanaExperienceManager_ShowWithStart(
        CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart *this)
{
  *(_QWORD *)this = &CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy();
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(this);
}
